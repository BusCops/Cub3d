/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_ptrs.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:12:23 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:12:23 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

t_game	*ft_game_ptr(void)
{
	static t_game	game;

	return (&game);
}

t_engine	*ft_game_getengine(void)
{
	t_game	*game;

	game = ft_game_ptr();
	return (&game->engine);
}

t_render	*ft_game_getrender(void)
{
	t_game	*game;

	game = ft_game_ptr();
	return (&game->render);
}

t_asset	*ft_game_getasset(void)
{
	t_game	*game;

	game = ft_game_ptr();
	return (&game->asset);
}
