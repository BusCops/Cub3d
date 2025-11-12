/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_draw.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:42:58 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 20:41:48 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "asset.h"
#include "game.h"
#include "render.h"

void	ft_draw_ceil(t_ray *ray, int col, int *y)
{
	t_render	*render;
	t_asset		*asset;
	float		max;
	t_color		color;

	render = ft_game_getrender();
	asset = ft_game_getasset();
	max = WINDOW_HEIGHT / 2.0 - fmin(ray->wall_height, WINDOW_HEIGHT) / 2.0;
	while (*y < max)
	{
		color = asset->ceil;
		color = ft_fog_floor_cielling(color, *y);
		ft_render_pixeldraw(&render->window, col, *y, color);
		(*y)++;
	}
}

void	ft_draw_floor(int *y, int col)
{
	t_color		color;
	t_render	*render;
	t_asset		*asset;

	render = ft_game_getrender();
	asset = ft_game_getasset();
	while (*y < WINDOW_HEIGHT)
	{
		color = asset->floor;
		color = ft_fog_floor_cielling(color, *y);
		ft_render_pixeldraw(&render->window, col, *y, color);
		(*y)++;
	}
}

void	ft_draw_wall(t_ray *ray, int *y, int col)
{
	t_render	*render;
	t_color		color;
	float		d[2];

	render = ft_game_getrender();
	d[1] = ray->wall_height / ray->texture->height;
	d[0] = 0;
	if (ray->wall_height > WINDOW_HEIGHT)
		d[0] = (ray->wall_height / 2.0 - WINDOW_HEIGHT / 2.0) / d[1];
	while (*y < WINDOW_HEIGHT / 2.0 + fmin(ray->wall_height, WINDOW_HEIGHT)
		/ 2.0)
	{
		if (!ray->is_horizontal)
			color = ft_image_getcolor(ray->texture, (fmod(ray->pos->y,
							TILE_UNIT) + ((ray->frame) * 64))
					* ray->texture->height / TILE_UNIT, d[0]);
		else
			color = ft_image_getcolor(ray->texture, (fmod(ray->pos->x,
							TILE_UNIT) + ((ray->frame) * 64))
					* ray->texture->height / TILE_UNIT, d[0]);
		color = ft_color_darker(color, ray->distance);
		ft_render_pixeldraw(&render->window, col, *y, color);
		(*y)++;
		d[0] += 1 / d[1];
	}
}

void	ft_line_vertical_draw(int col, t_ray *ray)
{
	int	y;

	y = 0;
	ft_draw_ceil(ray, col, &y);
	ft_draw_wall(ray, &y, col);
	ft_draw_floor(&y, col);
}
