/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   action.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:52:35 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:52:35 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"
#include "game.h"

bool	ft_action_ispressed(t_action action)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	return (engine->keys[action] == KEY_STATE_PRESS);
}

bool	ft_action_isholded(t_action action)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	return (engine->keys[action] == KEY_STATE_PRESS
		|| engine->keys[action] == KEY_STATE_HOLD);
}

bool	ft_action_isreleased(t_action action)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	return (engine->keys[action] == KEY_STATE_RELEASE);
}
