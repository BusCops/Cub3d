/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:08:14 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 19:08:16 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "render.h"

int	main(int ac, char **av)
{
	ft_game_init(ac, av, "cub3d");
	ft_game_loop();
	ft_game_destroy();
	return (0);
}
