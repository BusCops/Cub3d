/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3.1_getting_content_info.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 17:10:05 by abenzaho          #+#    #+#             */
/*   Updated: 2025/06/27 15:54:25 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	inisialize_info(t_info *info)
{
	info->no = NULL;
	info->so = NULL;
	info->we = NULL;
	info->ea = NULL;
	info->f = NULL;
	info->c = NULL;
	info->mh = 0;
	info->mw = 0;
	info->pd = 0;
	info->px = 0;
	info->py = 0;
}

int	which_info(t_info *info, int i)
{
	if (ft_strncmp(info->content[i], "NO ", 3) == 0 && info->no == NULL)
		return (info->no = info->content[i], 1);
	else if (ft_strncmp(info->content[i], "SO ", 3) == 0 && info->so == NULL)
		return (info->so = info->content[i], 1);
	else if (ft_strncmp(info->content[i], "WE ", 3) == 0 && info->we == NULL)
		return (info->we = info->content[i], 1);
	else if (ft_strncmp(info->content[i], "EA ", 3) == 0 && info->ea == NULL)
		return (info->ea = info->content[i], 1);
	else if (ft_strncmp(info->content[i], "F ", 2) == 0 && info->f == NULL)
		return (info->f = info->content[i], 1);
	else if (ft_strncmp(info->content[i], "C ", 2) == 0 && info->c == NULL)
		return (info->c = info->content[i], 1);
	else
		return (0);
}

void	free_content(t_info *info)
{
	int	i;

	i = 0;
	while (info->content[i])
	{
		free(info->content[i]);
		i++;
	}
	free(info->content);
}

void	info_content_error(t_info *info)
{
	ft_putstr_fd("╭──────────────────────────────────────╮\n", 2);
	ft_putstr_fd("│"BR"         🚨 CRITICAL ERROR 🚨         "RESET"│\n", 2);
	ft_putstr_fd("│     📄 "BD" HOW TO WRITE A .cub FILE "RESET"    │\n", 2);
	ft_putstr_fd("│                                      │\n", 2);
	ft_putstr_fd("│  1️⃣  "GR"Provide all 4 texture paths:"RESET"     │\n", 2);
	ft_putstr_fd("│      "YEL"NO <path_to_north_texture>"RESET"      │\n", 2);
	ft_putstr_fd("│      "YEL"SO <path_to_south_texture>"RESET"      │\n", 2);
	ft_putstr_fd("│      "YEL"WE <path_to_west_texture>"RESET"       │\n", 2);
	ft_putstr_fd("│      "YEL"EA <path_to_east_texture>"RESET"       │\n", 2);
	ft_putstr_fd("│                                      │\n", 2);
	ft_putstr_fd("│  2️⃣  "GR"Provide the colors:"RESET"              │\n", 2);
	ft_putstr_fd("│      "YEL"F R,G,B (Floor color)"RESET"           │\n", 2);
	ft_putstr_fd("│      "YEL"C R,G,B (Ceiling color)"RESET"         │\n", 2);
	ft_putstr_fd("│                                      │\n", 2);
	ft_putstr_fd("│  3️⃣  "GR"write the map:"RESET"                   │\n", 2);
	ft_putstr_fd("│      Map should be closed and valid  │\n", 2);
	ft_putstr_fd("│      Allowed chars: "YEL" 0 1 N S E W"RESET"     │\n", 2);
	ft_putstr_fd("│                                      │\n", 2);
	ft_putstr_fd("│ 📌 "BD"!Map should be the last thing"RESET"     │\n", 2);
	ft_putstr_fd("│ 📌 "BD"No empty lines between sections!"RESET"  │\n", 2);
	ft_putstr_fd("│                                      │\n", 2);
	ft_putstr_fd("╰──────────────────────────────────────╯\n", 2);
	free_content(info);
	exit (1);
}
