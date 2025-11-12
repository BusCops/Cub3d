/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   6_error_msg.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/27 15:49:16 by abenzaho          #+#    #+#             */
/*   Updated: 2025/06/28 13:12:35 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	info_color_error(t_info *info, char which)
{
	ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│ "BR"            🚨 CRITICAL ERROR 🚨         "
		RESET"    │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	if (which == 'F')
		ft_putstr_fd("│   "YEL" ❌ INVALID FLOOR COLOR FORMAT (F) ❌  "
			RESET"    │\n", 2);
	else if (which == 'C')
		ft_putstr_fd("│  "YEL" ❌ INVALID CEILING COLOR FORMAT (C) ❌ "
			RESET"    │\n", 2);
	else
		ft_putstr_fd("│      "YEL" ❌ INVALID COLOR FORMAT ❌        "
			RESET" │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│   "BD"💡 Expected format: F or C R,G,B         "
		RESET"  │\n", 2);
	ft_putstr_fd("│   "GR"💡 Example: F 255,0,120                  "
		RESET"  │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
	free_content(info);
	info_error(info);
	exit (1);
}

void	info_texture_error(t_info *info, char *id)
{
	ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│ "BR"            🚨 CRITICAL ERROR 🚨         "
		RESET"    │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│  "YEL"     ❌ INVALID TEXTURE IDENTIFIER ❌"RESET, 2);
	ft_putstr_fd(BD"       │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│           -> \"", 2);
	ft_putstr_fd(id, 2);
	ft_putstr_fd("\"                            "RESET"│\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│   "BD"💡 Expected: NO / SO / WE / EA "
		RESET"            │\n", 2);
	ft_putstr_fd("│   "GR"💡 Format: ID path_to_texture.xpm   "
		RESET"       │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
	free_content(info);
	info_error(info);
	exit(1);
}

void	map_not_closed_error(t_info *info, char **map)
{
	ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│ "BR"            🚨 CRITICAL ERROR 🚨         "
		RESET"    │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│     "YEL"  🧱 MAP IS NOT SURROUNDED BY WALLS!    "
		RESET" │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("│   "BD"💡 Your map must be fully enclosed with '1'"
		RESET"│\n", 2);
	ft_putstr_fd("│   "GR"💡 No empty spaces touching playable area"
		RESET"  │\n", 2);
	ft_putstr_fd("│   "GR"💡 No leaks or gaps in the boundary walls"
		RESET"  │\n", 2);
	ft_putstr_fd("│                                              │\n", 2);
	ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
	ft_split_free(&info->map);
	ft_split_free(&map);
	free_content(info);
	info_error(info);
	exit(1);
}
