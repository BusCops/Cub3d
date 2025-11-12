/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ray.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 20:34:08 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 20:34:08 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "asset.h"
#include "game.h"
#include "render.h"

float	ft_raycast_wallinscreen(t_point *t, float angle)
{
	t_render	*render;
	t_player	*player;
	float		wall_height;
	float		min;

	render = ft_game_getrender();
	player = render->player;
	if (t == NULL)
		return (-1);
	min = ft_player_distance(t) * ft_math_cos(angle - player->angle);
	wall_height = TILE_UNIT / min * render->raycaster.focal_length;
	return (wall_height);
}

void	ft_check_if_texture_door(t_asset *asset, t_ray *ray, char door_type)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	if (door_type == 'H')
	{
		ray->is_horizontal = 1;
		ray->frame = ft_wich_frame(engine->doors, ray->pos->x / TILE_UNIT,
				ray->pos->y / TILE_UNIT, engine->door_c);
		ray->texture = &asset->textures[T_DOOR];
	}
	if (door_type == 'V')
	{
		ray->is_horizontal = 0;
		ray->frame = ft_wich_frame(engine->doors, ray->pos->x / TILE_UNIT,
				ray->pos->y / TILE_UNIT, engine->door_c);
		ray->texture = &asset->textures[T_DOOR];
	}
}

void	ft_texture_get(t_ray *ray, bool is_hor_hit, float theta, t_point *t)
{
	t_map	*map;
	t_asset	*asset;
	char	door_type;

	map = &ft_game_getengine()->map;
	asset = ft_game_getasset();
	if (is_hor_hit)
	{
		door_type = ft_map_getchar(map, t->x / TILE_UNIT, (t->y + -1 + 2
					* ft_angle_isup(theta)) / TILE_UNIT);
		ray->texture = &asset->textures[T_N];
		if (ft_angle_isup(ray->angle))
			ray->texture = &asset->textures[T_S];
	}
	else
	{
		door_type = ft_map_getchar(map, (t->x + -1 + 2
					* ft_angle_isright(theta)) / TILE_UNIT, t->y / TILE_UNIT);
		ray->texture = &asset->textures[T_W];
		if (ft_angle_isright(ray->angle))
			ray->texture = &asset->textures[T_E];
	}
	ray->is_horizontal = is_hor_hit;
	ray->frame = door_type - '0' - 1;
	ft_check_if_texture_door(asset, ray, door_type);
}

void	ft_ray_get_info(t_ray *ray, t_point *t, float theta, bool is_hor_hit)
{
	ray->angle = theta;
	ray->pos = t;
	ray->frame = 0;
	ft_texture_get(ray, is_hor_hit, theta, t);
	if (t == NULL)
		ray->wall_height = 0;
	else
		ray->wall_height = ft_raycast_wallinscreen(t, theta);
	ray->distance = ft_player_distance(t);
}
