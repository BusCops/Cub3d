/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:56:56 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 20:39:03 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"
#include "game.h"
#include "map.h"
#include "raycaster.h"

int	ft_map_isvalidcoord(t_map *map, int x, int y)
{
	return (x >= 0 && y >= 0 && x < map->width && y < map->height);
}

int	ft_map_getchar(t_map *map, int x, int y)
{
	if (ft_map_isvalidcoord(map, x, y))
		return (map->buffer[y][x]);
	else
		return (-1);
}

bool	ft_map_iswall(int c)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	return (c == '1');
}
