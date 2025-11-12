/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keyboard.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:32:27 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:32:27 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"
#include "game.h"
#include "keyboard.h"

t_action	ft_keyboard_mapped(int keycode)
{
	if (keycode == KEY_ESC)
		return (ACTION_EXIT);
	if (keycode == KEY_A)
		return (ACTION_LEFT);
	if (keycode == KEY_D)
		return (ACTION_RIGHT);
	if (keycode == KEY_W)
		return (ACTION_UP);
	if (keycode == KEY_S)
		return (ACTION_DOWN);
	if (keycode == KEY_ARROW_LEFT)
		return (ACTION_ROTATE_LEFT);
	if (keycode == KEY_ARROW_RIGHT)
		return (ACTION_ROTATE_RIGHT);
	if (keycode == KEY_ARROW_UP)
		return (ACTION_ROTATE_UP);
	if (keycode == KEY_ARROW_DOWN)
		return (ACTION_ROTATE_DOWN);
	if (keycode == KEY_H)
		return (ACTION_HIDE_MOUSE);
	if (keycode == KEY_E)
		return (ACTION_INTERACT);
	return (ACTION_UNKNOWN);
}

int	ft_handler_keypress(int keycode)
{
	t_engine	*engine;
	t_action	act;

	engine = ft_game_getengine();
	act = ft_keyboard_mapped(keycode);
	if (act != ACTION_UNKNOWN)
		engine->keys[act] = KEY_STATE_PRESS;
	return (0);
}

int	ft_handler_keyrelease(int keycode)
{
	t_engine	*engine;
	t_action	act;

	engine = ft_game_getengine();
	act = ft_keyboard_mapped(keycode);
	if (act != ACTION_UNKNOWN)
		engine->keys[act] = KEY_STATE_RELEASE;
	return (0);
}
