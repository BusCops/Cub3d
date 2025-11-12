/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 15:08:17 by abenzaho          #+#    #+#             */
/*   Updated: 2025/09/03 15:25:08 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	check_char_if_wall(char c)
{
	return (c >= '1' && c <= '8');
}

void	ft_door_error(t_info *info)
{
	ft_putstr_fd("invalide door position", 2);
	ft_split_free(&info->map);
	free_content(info);
	info_error(info);
	exit(1);
}

void	ft_check_doors_direction(t_info *info, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'D')
			{
				if (j != 0 && map[i][j - 1] == '6' && map[i][j + 1] == '5'
					&& i != 0 && map[i - 1][j] == '0' && map[i + 1][j] == '0')
					map[i][j] = 'H';
				else if (i != 0 && map[i - 1][j] == '7' && map[i + 1][j] == '8'
					&& j != 0 && map[i][j - 1] == '0' && map[i][j + 1] == '0')
					map[i][j] = 'V';
				else
					ft_door_error(info);
				info->dn++;
			}
			j++;
		}
		i++;
	}
}
