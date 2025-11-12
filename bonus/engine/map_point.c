/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_point.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 15:05:08 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 15:05:10 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "game.h"
#include "map.h"

int	ft_map_isvalidpoint(t_point *point)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	return (point->x >= 0 && point->y >= 0 && ft_map_isvalidcoord(&engine->map,
			point->x / TILE_UNIT, point->y / TILE_UNIT));
}

int	ft_map_getcharat(t_point *point)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	if (point->x >= 0 && point->y >= 0)
		return (ft_map_getchar(&engine->map, point->x / TILE_UNIT, point->y
				/ TILE_UNIT));
	return (-1);
}
