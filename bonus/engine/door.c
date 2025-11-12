/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   door.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:32:18 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 17:17:56 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

int	ft_wich_door_player_facing(t_engine *engine, t_player player, t_cords *p)
{
	if (player.angle > (270 - DOOR_VIEW) && player.angle < (270 + DOOR_VIEW)
		&& p->y != 0)
		p->y--;
	else if (player.angle > (90 - DOOR_VIEW) && player.angle < (90 + DOOR_VIEW)
		&& ft_map_isvalidcoord(&engine->map, p->x, p->y + 1))
		p->y++;
	else if (player.angle > (180 - DOOR_VIEW) && player.angle < (180
			+ DOOR_VIEW) && p->x != 0)
		p->x--;
	else if ((player.angle > (360 - DOOR_VIEW) || player.angle < (0
				+ DOOR_VIEW)) && ft_map_isvalidcoord(&engine->map, p->x + 1,
			p->y))
		p->x++;
	else
		return (0);
	return (1);
}

int	ft_check_isdoor(t_engine *engine, t_cords *dp)
{
	t_cords	p;

	p.x = (int)engine->player.position.x / TILE_UNIT;
	p.y = (int)engine->player.position.y / TILE_UNIT;
	if (ft_wich_door_player_facing(engine, engine->player, &p))
	{
		dp->x = p.x;
		dp->y = p.y;
		return (1);
	}
	return (0);
}

void	ft_door_open(t_engine *engine, t_cords dp)
{
	int	i;

	i = 0;
	while (i < engine->door_c)
	{
		if (engine->doors[i].cords.x == dp.x
			&& engine->doors[i].cords.y == dp.y)
		{
			engine->doors[i].is_open = !engine->doors[i].is_open;
			return ;
		}
		i++;
	}
}

bool	ft_door_interact(t_engine *engine)
{
	t_cords	dp;

	if (engine->keys[ACTION_INTERACT] == KEY_STATE_PRESS
		&& ft_check_isdoor(engine, &dp))
	{
		ft_door_open(engine, dp);
		return (true);
	}
	return (false);
}

bool	ft_update_door_frames(t_engine *engine)
{
	bool	is_changed;
	int		i;

	is_changed = false;
	i = 0;
	while (i < engine->door_c)
	{
		if (engine->doors[i].is_open)
		{
			if (engine->doors[i].total_frame > engine->doors[i].frame)
			{
				engine->doors[i].frame++;
				is_changed = true;
			}
		}
		else if (engine->doors[i].frame != 0)
		{
			engine->doors[i].frame--;
			is_changed = true;
		}
		i++;
	}
	return (is_changed);
}
