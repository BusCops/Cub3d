/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:30:20 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:30:20 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAP_H

# define MAP_H
# include "config.h"
# include "shape.h"
# include <stdbool.h>

typedef struct s_map
{
	int		width;
	int		height;
	char	**buffer;
}			t_map;

int			ft_map_isvalidcoord(t_map *map, int x, int y);
int			ft_map_isvalidpoint(t_point *point);
int			ft_map_getcharat(t_point *point);
int			ft_map_getchar(t_map *map, int x, int y);
bool		ft_map_iswall(t_point *p, float theta, int door_type);
bool		ft_map_isdoor(t_map *map, int x, int y);

#endif // !MAP_H
