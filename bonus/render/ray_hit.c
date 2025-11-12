/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ray_hit.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 20:01:15 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 20:01:17 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"
#include "game.h"
#include "raycaster.h"
#include "render.h"

#define RAYCAST_ANGLE 60
#define EPSILON 1e-4

void	ft_raycast_point_h(t_point *p, float theta)
{
	t_player	*player;

	player = &ft_game_getengine()->player;
	if (theta < 180)
		p->y = floor(player->position.y / (float)TILE_UNIT) * TILE_UNIT
			+ TILE_UNIT;
	else
		p->y = floor(player->position.y / (float)TILE_UNIT) * TILE_UNIT;
	p->x = player->position.x + (p->y - player->position.y)
		/ ft_math_tan(theta);
}

void	ft_raycast_point_v(t_point *p, float theta)
{
	t_player	*player;

	player = &ft_game_getengine()->player;
	if (theta <= 90 || theta >= 270)
		p->x = floor(player->position.x / (float)TILE_UNIT) * TILE_UNIT
			+ TILE_UNIT;
	else
		p->x = floor(player->position.x / (float)TILE_UNIT) * TILE_UNIT;
	p->y = player->position.y + (p->x - player->position.x)
		* ft_math_tan(theta);
}

bool	ft_raycast_hlinedist(t_engine *engine, t_point *ans, float theta)
{
	t_point	p;
	t_point	d;
	int		xa;
	int		ya;
	int		door_type;

	*ans = (t_point){-1, -1, -1};
	if (fabs(theta - 0) < EPSILON || fabs(theta - 180) < EPSILON)
		return (false);
	ft_raycast_point_h(&p, theta);
	d.y = (-1 + 2 * ft_angle_isup(theta)) * TILE_UNIT;
	d.x = d.y / ft_math_tan(theta);
	while (1)
	{
		xa = p.x / (float)TILE_UNIT;
		ya = (p.y + (-1 + 2 * ft_angle_isup(theta))) / (float)TILE_UNIT;
		door_type = ft_map_getchar(&engine->map, xa, ya);
		if (door_type == -1)
			break ;
		if (ft_map_iswall(&p, theta, door_type))
			return (*ans = p, true);
		p.x += d.x;
		p.y += d.y;
	}
	return (false);
}

bool	ft_raycast_vlinedist(t_engine *engine, t_point *ans, float theta)
{
	t_point	p;
	t_point	d;
	int		xa;
	int		ya;
	int		door_type;

	*ans = (t_point){-1, -1, -1};
	if (fabs(theta - 90) < EPSILON || fabs(theta - 270) < EPSILON)
		return (false);
	ft_raycast_point_v(&p, theta);
	d.x = (-1 + 2 * ft_angle_isright(theta)) * TILE_UNIT;
	d.y = d.x * ft_math_tan(theta);
	while (1)
	{
		xa = (p.x + (-1 + 2 * ft_angle_isright(theta))) / (float)TILE_UNIT;
		ya = (p.y) / (float)TILE_UNIT;
		door_type = ft_map_getchar(&engine->map, xa, ya);
		if (door_type == -1)
			break ;
		if (ft_map_iswall(&p, theta, door_type))
			return (*ans = p, true);
		p.x += d.x;
		p.y += d.y;
	}
	return (false);
}
