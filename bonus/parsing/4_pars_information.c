/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   4_pars_information.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 17:15:44 by abenzaho          #+#    #+#             */
/*   Updated: 2025/07/18 09:54:22 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	info_error(t_info *info)
{
	if (info->no)
		free(info->no);
	if (info->ea)
		free(info->ea);
	if (info->we)
		free(info->we);
	if (info->no)
		free(info->so);
	if (info->map)
		free(info->map);
}

char	*check_walls_paths(char *path)
{
	int		i;
	int		j;
	char	*new_path;

	i = 0;
	while (path[i] && path[i] == ' ')
		i++;
	if (path[i] == '\n' || path[i] == '\0')
		return (NULL);
	j = i;
	while (path[j])
	{
		if (path[j] == ' ')
			return (NULL);
		j++;
	}
	new_path = ft_strdup(path + i);
	new_path[ft_strlen(new_path) - 1] = '\0';
	return (new_path);
}

int	get_each_part_of_rgb(char *color, t_info *info, int *i, char which)
{
	int	n;

	n = 0;
	while (color[*i] && color[*i] != ',' && color[*i] != '\n')
	{
		if (color[*i] < '0' || color[*i] > '9')
			info_color_error(info, which);
		n = n * 10 + (color[*i] - '0');
		if (n > 255)
			info_color_error(info, which);
		(*i)++;
	}
	return (n);
}

unsigned int	check_color(char *color, t_info *info, char which)
{
	int	rgb[3];
	int	i;

	i = 0;
	while (color[i] && color[i] == ' ')
		i++;
	if (color[i] > '9' || color[i] < '0')
		info_color_error(info, which);
	rgb[0] = get_each_part_of_rgb(color, info, &i, which);
	if (color[i] != ',')
		info_color_error(info, which);
	i++;
	if (color[i] > '9' || color[i] < '0')
		info_color_error(info, which);
	rgb[1] = get_each_part_of_rgb(color, info, &i, which);
	if (color[i] != ',')
		info_color_error(info, which);
	i++;
	if (color[i] > '9' || color[i] < '0')
		info_color_error(info, which);
	rgb[2] = get_each_part_of_rgb(color, info, &i, which);
	if ((color[i] != '\n' && color[i] != '\0'))
		info_color_error(info, which);
	return ((rgb[0] << 16) + (rgb[1] << 8) + rgb[2]);
}

void	parsing_information(t_info *info)
{
	info->no = check_walls_paths(info->no + 2);
	info->ea = check_walls_paths(info->ea + 2);
	info->we = check_walls_paths(info->we + 2);
	info->so = check_walls_paths(info->so + 2);
	if (!info->so)
		info_texture_error(info, "SO");
	if (!info->no)
		info_texture_error(info, "NO");
	if (!info->we)
		info_texture_error(info, "WE");
	if (!info->ea)
		info_texture_error(info, "EA");
	info->cc = check_color(info->c + 2, info, 'C');
	info->fc = check_color(info->f + 2, info, 'F');
}
