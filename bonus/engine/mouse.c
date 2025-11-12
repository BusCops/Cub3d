/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:56:48 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 18:22:21 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "keyboard.h"
#include <stdio.h>

int	ft_mouse_move_track(int x, int y)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	engine->mouse.new.x = x;
	engine->mouse.new.y = y;
	return (0);
}

bool	ft_update_mouse_angle(t_engine *engine, t_mouse *mouse)
{
	bool	res;

	res = false;
	if (WINDOW_WIDTH / 2 > mouse->new.x)
	{
		engine->player.angle -= PLAYER_ROTATE_STEP * 3;
		engine->player.angle = ft_math_deg(engine->player.angle);
		mouse->old.x = mouse->new.x;
		mouse->old.y = mouse->new.y;
		res = (true);
	}
	else if (WINDOW_WIDTH / 2 < mouse->new.x)
	{
		engine->player.angle += PLAYER_ROTATE_STEP * 3;
		engine->player.angle = ft_math_deg(engine->player.angle);
		mouse->old.x = mouse->new.x;
		mouse->old.y = mouse->new.y;
		res = (true);
	}
	return (res);
}

int	ft_mouse_activate(void)
{
	t_render	*render;
	static bool	is_key_pressed = false;
	int			x;
	int			y;

	render = ft_game_getrender();
	if (ft_action_ispressed(ACTION_HIDE_MOUSE))
	{
		is_key_pressed = !is_key_pressed;
		printf("H key is pressed");
	}
	if (is_key_pressed)
	{
		ft_update_mouse_angle(render->engine, &render->engine->mouse);
		mlx_mouse_hide(render->mlx, render->window.addr);
		mlx_mouse_move(render->mlx, render->window.addr, WINDOW_WIDTH / 2,
			WINDOW_HEIGHT / 2);
		mlx_mouse_get_pos(render->mlx, render->window.addr, &x, &y);
		return (1);
	}
	else
		mlx_mouse_show(render->mlx, render->window.addr);
	return (0);
}
