/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:02:08 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:02:09 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

void	ft_window_putimage(t_image *image, int x, int y)
{
	t_render	*render;
	int			dx;
	int			dy;
	int			height;
	int			width;

	render = ft_game_getrender();
	height = image->height;
	width = image->width;
	dx = 0;
	while (dx < width)
	{
		dy = 0;
		while (dy < height)
		{
			ft_render_pixeldraw(&render->window, x + dx, y + dy,
				ft_image_getcolor(image, dx, dy));
			dy++;
		}
		dx++;
	}
}
