/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   5_pars_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 16:28:48 by abenzaho          #+#    #+#             */
/*   Updated: 2025/06/28 13:41:23 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	flood_fill(int x, int y, char **map, t_info *info)
{
	int	c;

	c = 0;
	map[y][x] = 'V';
	while (1)
	{
		if (y != 0 && (map[y - 1][x] == '0'
			|| map[y - 1][x] == info->pd || map[y - 1][x] == ' '))
			y--;
		else if ((x + 1) < info->mw && (map[y][x + 1] == '0'
			|| map[y][x + 1] == info->pd || map[y][x + 1] == ' '))
			x++;
		else if ((y + 1) < info->mh && (map[y + 1][x] == '0'
			|| map[y + 1][x] == info->pd || map[y + 1][x] == ' '))
			y++;
		else if (x != 0 && (map[y][x - 1] == '0'
			|| map[y][x - 1] == info->pd || map[y][x - 1] == ' '))
			x--;
		else
			break ;
		c = 1;
		map[y][x] = 'V';
	}
	return (c);
}

char	**clone_map(t_info *info)
{
	char	**map;
	int		i;
	int		j;

	i = 0;
	map = (char **)malloc(sizeof(char *) * (info->mh + 1));
	while (i < info->mh)
	{
		j = 0;
		map[i] = (char *)malloc(sizeof(char) * (info->mw + 1));
		while (j < info->mw && info->map[i][j] != '\n'
			&& info->map[i][j] != '\0')
		{
			map[i][j] = info->map[i][j];
			j++;
		}
		while (j < info->mw)
			map[i][j++] = ' ';
		map[i][j] = '\0';
		i++;
	}
	map[i] = NULL;
	free(info->map);
	return (map);
}

int	check_if_map_valid(char **map, t_info *info)
{
	int	i;

	i = 0;
	while (map[0][i])
	{
		if ((map[info->mh - 1][i] != '1' && map[info->mh - 1][i] != ' ')
			|| (map[0][i] != '1' && map[0][i] != ' '))
			return (1);
		i++;
	}
	i = 0;
	while (map[i])
	{
		if ((map[i][info->mw - 1] != '1' && map[i][info->mw - 1] != ' ')
			|| (map[i][0] != '1' && map[i][0] != ' '))
			return (1);
		i++;
	}
	return (0);
}

void	check_map_walls(char **map, t_info *info)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == '0' || map[i][j] == info->pd || map[i][j] == 'V')
			{
				if (flood_fill(j, i, map, info) == 1)
				{
					i = 0;
					j = 0;
				}
			}
			j++;
		}
		i++;
	}
	if (check_if_map_valid(map, info))
		map_not_closed_error(info, map);
}

void	parsing_the_map(t_info *info)
{
	char	**tmp;
	int		i;
	int		j;

	i = 0;
	info->map = clone_map(info);
	tmp = ft_strsdup(info->map);
	check_map_walls(tmp, info);
	ft_split_free(&tmp);
	while (info->map[i])
	{
		j = 0;
		while (info->map[i][j])
		{
			if (info->map[i][j] == ' ')
				info->map[i][j] = '1';
			j++;
		}
		i++;
	}
}
