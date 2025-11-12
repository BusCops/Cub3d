/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:18:14 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:18:14 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "render.h"

void	ft_render_pixeldraw(t_window *window, int x, int y, t_color color)
{
	ft_image_putpixel(window->curr, x, y, color);
}

void	ft_render_fillscreenwithcolor(t_color color)
{
	t_window	*window;
	t_render	*render;
	int			i;
	int			j;

	render = ft_game_getrender();
	window = &render->window;
	i = 0;
	while (i < window->width)
	{
		j = 0;
		while (j < window->height)
		{
			ft_image_putpixel(window->curr, i, j, color);
			j++;
		}
		i++;
	}
}
