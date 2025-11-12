/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shape.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:15:27 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:15:27 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

float	ft_point_distance(t_point *a, t_point *b)
{
	return (hypot(a->x - b->x, a->y - b->y));
}

void	ft_line_draw(t_point *a, t_point *b, int color)
{
	t_render	*render;
	float		pixels;
	t_point		d0;
	t_point		d;

	render = ft_game_getrender();
	d.x = a->x - b->x;
	d.y = a->y - b->y;
	pixels = fmax(fabs(d.x), fabs(d.y));
	pixels = fmin(pixels, fmax(render->window.width, render->window.height)
			* 2);
	if (pixels == 0)
		return ;
	d.x = d.x / pixels;
	d.y = d.y / pixels;
	d0.x = b->x;
	d0.y = b->y;
	while (pixels > 0)
	{
		ft_render_pixeldraw(&render->window, d0.x, d0.y, color);
		d0.x += d.x;
		d0.y += d.y;
		pixels--;
	}
}

int	ft_circle_isin(t_point *center, int radius, t_point *p)
{
	return (ft_point_distance(center, p) <= radius);
}

void	ft_circle_fill(t_point *center, float radius, t_color color)
{
	t_point	p[2];
	float	y;
	float	x;

	if (radius == 0)
		return ;
	y = center->y - radius;
	while (y <= center->y + radius)
	{
		x = sqrt(radius * radius - (center->y - y) * (center->y - y));
		p[0].x = center->x + x;
		p[1].x = center->x - x;
		p[0].y = y;
		p[1].y = y;
		ft_line_draw(&p[0], &p[1], color);
		y++;
	}
}
