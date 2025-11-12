/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1_args_check.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:20:04 by abenzaho          #+#    #+#             */
/*   Updated: 2025/06/23 16:33:50 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

void	check_arg_empty(int ac)
{
	if (ac < 2)
	{
		ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│ "BR"            🚨 CRITICAL ERROR 🚨         "
			RESET"    │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│      "YEL"      😱 NO MAP DETECTED! 😱     "
			RESET"       │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│    "BD"💡 SOLUTION: Provide a map! 📜      "
			RESET"      │\n", 2);
		ft_putstr_fd("│   "GR" 💡 Usage: ./cub3d <map_name>.cub     "RESET
			"     │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
		exit(1);
	}
}

void	check_arg_too_much(int ac)
{
	if (ac > 2)
	{
		ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│ "BR"            🚨 CRITICAL ERROR 🚨         "
			RESET"    │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│  "YEL"   😵 TOO MANY ARGUMENTS DETECTED! 😵  "
			RESET"     │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│    "BD"💡 SOLUTION: Only provide the map! 📜    "
			RESET" │\n", 2);
		ft_putstr_fd("│  "GR"  💡 Usage: ./cub3d <map_name>.cub         "
			RESET" │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
		exit(1);
	}
}

void	check_file_extension(char **av)
{
	int	i;

	i = ft_strlen(av[1]) - 5;
	if (i <= 0 || av[1][i] == '/' || ft_strcmp(av[1] + i + 1, ".cub") != 0)
	{
		ft_putstr_fd("╭──────────────────────────────────────────────╮\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│ "BR"      🚨 ERROR: INVALID FILE TYPE 🚨     "
			RESET"    │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│  "YEL" ❌ INVALID FILE EXTENSION DETECTED ❌     "
			RESET" │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("│   "BD"💡 SOLUTION: Use a .cub file only! 📄     "
			RESET" │\n", 2);
		ft_putstr_fd("│  "GR" 💡 Example: ./cub3d map.cub               "
			RESET" │\n", 2);
		ft_putstr_fd("│                                              │\n", 2);
		ft_putstr_fd("╰──────────────────────────────────────────────╯\n", 2);
		exit(1);
	}
}

void	args_checker(int ac, char **av)
{
	check_arg_empty(ac);
	check_arg_too_much(ac);
	check_file_extension(av);
}
