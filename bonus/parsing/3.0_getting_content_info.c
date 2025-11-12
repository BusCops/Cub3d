/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3.0_getting_content_info.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 18:36:12 by abenzaho          #+#    #+#             */
/*   Updated: 2025/08/18 16:51:45 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	assign_each_info(t_info *info)
{
	int	i;

	i = 0;
	while (info->content[i])
	{
		if (info->content[i][0] == '\n')
		{
			i++;
			continue ;
		}
		else
		{
			if (which_info(info, i) == 0)
				break ;
		}
		i++;
	}
	if (!info->no || !info->so || !info->we || !info->ea || !info->f
		|| !info->c)
		info_content_error(info);
	return (i);
}

int	save_player_direction_and_position(t_info *info, int x, int y, char c)
{
	info->pd = c;
	info->px = x;
	info->py = y;
	return (c);
}

void	check_if_anything_after_the_map(t_info *info, char **map, int i, int j)
{
	if (info->pd == 0)
		info_content_error(info);
	if (map[i] && map[i][0] == '\n')
	{
		j = i;
		while (map[j])
		{
			if (map[j][0] != '\n')
				info_content_error(info);
			j++;
		}
	}
}

int	check_map_content(char **map, t_info *info)
{
	int	i;
	int	j;
	int	c;

	i = 0;
	c = 0;
	while (map[i] && map[i][0] != '\n')
	{
		j = 0;
		while (map[i][j])
		{
			if (c == 0 && (map[i][j] == 'N' || map[i][j] == 'S'
					|| map[i][j] == 'W' || map[i][j] == 'E'))
				c = save_player_direction_and_position(info, j, i, map[i][j]);
			else if (map[i][j] != '0' && !check_char_if_wall(map[i][j])
				&& map[i][j] != ' ' && map[i][j] != '\n' && map[i][j] != 'D')
				info_content_error(info);
			j++;
		}
		if (info->mw < j)
			info->mw = j - (map[i][j - 1] == '\n');
		i++;
	}
	check_if_anything_after_the_map(info, map, i, j);
	return (i);
}

void	getting_info(t_info *info)
{
	int	i;
	int	j;

	inisialize_info(info);
	i = assign_each_info(info);
	while (info->content[i] && info->content[i][0] == '\n')
		i++;
	if (info->content[i] == NULL)
		info_content_error(info);
	j = check_map_content(info->content + i, info);
	info->mh = j;
	info->map = (char **)malloc(sizeof(char *) * (j + 1));
	info->map[j--] = NULL;
	while (j >= 0)
	{
		info->map[j] = info->content[i + j];
		j--;
	}
	info->map[info->py][info->px] = '0';
}
