/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:15:24 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:18:49 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "raycaster.h"

int		ft_handler_keypress(int keycode);
int		ft_handler_keyrelease(int keycode);

void	ft_render_trackinputs(void)
{
	t_render	*render;
	t_window	*window;

	render = ft_game_getrender();
	window = &render->window;
	mlx_do_key_autorepeatoff(render->mlx);
	mlx_mouse_move(render->mlx, render->window.addr, WINDOW_WIDTH / 2,
		WINDOW_HEIGHT / 2);
	mlx_hook(window->addr, 6, 1L << 6, ft_mouse_move_track, NULL);
	mlx_hook(window->addr, ON_DESTROY, 0, ft_game_destroy, NULL);
	mlx_hook(window->addr, ON_KEYDOWN, 1L << 0, ft_handler_keypress, NULL);
	mlx_hook(window->addr, ON_KEYUP, 1L << 1, ft_handler_keyrelease, NULL);
}

void	ft_render_init(int height, int width, char *name)
{
	t_render	*render;
	t_window	*window;

	render = ft_game_getrender();
	window = &render->window;
	render->mlx = mlx_init();
	window->height = height;
	window->width = width;
	window->addr = mlx_new_window(render->mlx, width, height, name);
	ft_image_init(&window->screen[0], width, height);
	ft_image_init(&window->screen[1], width, height);
	render->window.curr = &window->screen[0];
	ft_render_trackinputs();
	ft_raycaster_init(&render->raycaster);
}

void	ft_render_displayscreen(void)
{
	t_render	*render;
	t_window	*window;

	render = ft_game_getrender();
	window = &render->window;
	mlx_put_image_to_window(render->mlx, window->addr, window->curr->address, 0,
		0);
	if (window->curr == &window->screen[0])
		window->curr = &window->screen[1];
	else
		window->curr = &window->screen[0];
}

void	ft_render_update(void)
{
	ft_raycast_draw();
	ft_render_ui();
	ft_minimap_draw();
	ft_render_displayscreen();
}

void	ft_render_clear(void)
{
	t_render	*render;

	render = ft_game_getrender();
	ft_image_clear(&render->window.screen[0]);
	ft_image_clear(&render->window.screen[1]);
	mlx_destroy_window(render->mlx, render->window.addr);
	mlx_destroy_display(render->mlx);
}
