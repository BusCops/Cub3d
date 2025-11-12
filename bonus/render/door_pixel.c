/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   door_pixel.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:13:58 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 19:13:59 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "asset.h"
#include "color.h"
#include "game.h"
#include "render.h"

int	ft_wich_frame(t_door *door, int x, int y, int dc)
{
	int	i;

	i = 0;
	while (i < dc)
	{
		if (door[i].cords.x == x && door[i].cords.y == y)
			return (door[i].frame);
		i++;
	}
	return (0);
}

bool	ft_door_ishit_vertical(t_engine *engine, t_point *door, float theta,
		t_point *p)
{
	t_asset	*asset;
	int		image_scale;
	int		d[2];
	int		frame;

	asset = ft_game_getasset();
	image_scale = asset->textures[T_DOOR].height / TILE_UNIT;
	door->x += (-1 + 2 * (theta >= 270 || theta <= 90)) * TILE_UNIT / 2.0;
	door->y += (-1 + 2 * (theta >= 270 || theta <= 90)) * (TILE_UNIT / 2.0)
		* ft_math_tan(theta);
	if (!ft_map_isvalidpoint(door) || (int)door->y / TILE_UNIT != (int)p->y
		/ TILE_UNIT)
		return (0);
	frame = ft_wich_frame(engine->doors, door->x / TILE_UNIT, door->y
			/ TILE_UNIT, engine->door_c);
	d[0] = (fmod(door->y, TILE_UNIT) + TILE_UNIT * frame) * image_scale;
	d[1] = asset->textures[T_DOOR].height / 2;
	return (!ft_color_opacity(ft_image_getcolor(&asset->textures[T_DOOR], d[0],
				d[1])));
}

bool	ft_door_ishit_horizantal(t_engine *engine, t_point *door, float theta,
		t_point *p)
{
	t_asset	*asset;
	int		image_scale;
	int		d[2];
	int		frame;

	asset = ft_game_getasset();
	door->x += (-1 + 2 * (theta <= 180)) * (TILE_UNIT / 2.0)
		/ ft_math_tan(theta);
	door->y += (-1 + 2 * (theta <= 180)) * TILE_UNIT / 2.0;
	image_scale = asset->textures[T_DOOR].height / TILE_UNIT;
	if (!ft_map_isvalidpoint(door) && (int)door->x / TILE_UNIT == (int)p->x
		/ TILE_UNIT)
		return (0);
	frame = (ft_wich_frame(engine->doors, door->x / TILE_UNIT, door->y
				/ TILE_UNIT, engine->door_c));
	d[0] = (fmod(door->x, TILE_UNIT) + TILE_UNIT * frame) * image_scale;
	d[1] = asset->textures[T_DOOR].height / 2;
	return (!ft_color_opacity(ft_image_getcolor(&asset->textures[T_DOOR], d[0],
				d[1])));
}

bool	ft_door_ishit(t_engine *engine, t_point *p, float theta, char dt)
{
	bool	is_hit;
	t_point	door;

	is_hit = false;
	door.x = p->x;
	door.y = p->y;
	if (dt == 'V')
		is_hit = ft_door_ishit_vertical(engine, &door, theta, p);
	if (dt == 'H')
		is_hit = ft_door_ishit_horizantal(engine, &door, theta, p);
	if (is_hit)
	{
		p->x = door.x;
		p->y = door.y;
		return (1);
	}
	else
		return (0);
}
