/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:57:04 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 20:40:17 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

float	ft_player_distance(t_point *p)
{
	t_engine	*engine;

	if (p == NULL)
		return (-1);
	engine = ft_game_getengine();
	return (ft_point_distance(&engine->player.position, p));
}

bool	ft_player_updateangle(t_engine *engine)
{
	if (ft_action_isholded(ACTION_ROTATE_RIGHT))
	{
		engine->player.angle += PLAYER_ROTATE_STEP;
		engine->player.angle = ft_math_deg(engine->player.angle);
		return (true);
	}
	if (ft_action_isholded(ACTION_ROTATE_LEFT))
	{
		engine->player.angle -= PLAYER_ROTATE_STEP;
		engine->player.angle = ft_math_deg(engine->player.angle);
		return (true);
	}
	return (false);
}

void	ft_engine_player_steps(t_engine *engine, t_point *p)
{
	float			angle;
	unsigned int	i;
	static int		arr[4][2] = {{ACTION_LEFT, -90}, {ACTION_RIGHT, 90},
	{ACTION_UP, 0}, {ACTION_DOWN, 180}};

	i = 0;
	while (i < sizeof(arr) / sizeof(arr[0]))
	{
		if (ft_action_isholded(arr[i][0]))
		{
			angle = arr[i][1];
			p->x += ft_math_cos(engine->player.angle + angle)
				* PLAYER_MOVE_STEP;
			p->y += ft_math_sin(engine->player.angle + angle)
				* PLAYER_MOVE_STEP;
		}
		i++;
	}
}

bool	ft_player_updateposition(t_engine *engine)
{
	t_player	*player;
	t_point		p;
	t_point		d;

	d.x = 0;
	d.y = 0;
	player = &engine->player;
	ft_engine_player_steps(engine, &d);
	if (d.x == 0 && d.y == 0)
		return (false);
	p.x = player->position.x + d.x * 1.5;
	p.y = player->position.y + d.y * 1.5;
	p.x = fmax(0, fmin(TILE_UNIT * engine->map.width - 1, p.x));
	p.y = fmax(0, fmin(TILE_UNIT * engine->map.height - 1, p.y));
	if (ft_map_getchar(&engine->map, p.x / TILE_UNIT, p.y / TILE_UNIT) == '0'
		|| (ft_map_isdoor(&engine->map, p.x / TILE_UNIT, p.y / TILE_UNIT)
			&& ft_door_isopen(engine->doors, p.x / TILE_UNIT, p.y / TILE_UNIT,
				engine->door_c)))
	{
		player->position.x += d.x;
		player->position.y += d.y;
		return (true);
	}
	return (false);
}

int	ft_get_direction(char c)
{
	if (c == 'E')
		return (0);
	if (c == 'S')
		return (90);
	if (c == 'N')
		return (270);
	return (180);
}
