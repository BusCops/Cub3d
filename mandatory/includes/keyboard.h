/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keyboard.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:30:15 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:30:15 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef KEYBOARD_H

# define KEYBOARD_H
# include "stdbool.h"

typedef enum e_key_state
{
	KEY_STATE_RELEASE = 0,
	KEY_STATE_PRESS = 1,
	KEY_STATE_HOLD,
}		t_key_state;

typedef enum e_key
{
	KEY_ESC = 65307,
	KEY_ARROW_RIGHT = 65363,
	KEY_ARROW_LEFT = 65361,
	KEY_ARROW_UP = 65362,
	KEY_ARROW_DOWN = 65364,
	KEY_W = 'w',
	KEY_S = 's',
	KEY_A = 'a',
	KEY_D = 'd',
	KEY_H = 'h',
	KEY_E = 'e',
	KEY_TOTAL
}		t_key;

typedef enum e_action
{
	ACTION_UNKNOWN = -1,
	ACTION_EXIT = 0,
	ACTION_ROTATE_UP,
	ACTION_ROTATE_DOWN,
	ACTION_ROTATE_RIGHT,
	ACTION_ROTATE_LEFT,
	ACTION_UP,
	ACTION_DOWN,
	ACTION_LEFT,
	ACTION_RIGHT,
	ACTION_HIDE_MOUSE,
	ACTION_INTERACT,
	ACTION_TOTAL
}		t_action;

typedef enum e_event
{
	ON_KEYDOWN = 2,
	ON_KEYUP = 3,
	ON_MOUSEDOWN = 4,
	ON_MOUSEUP = 5,
	ON_MOUSEMOVE = 6,
	ON_EXPOSE = 12,
	ON_DESTROY = 17
}		t_event;

void	ft_keyboard_init(void);
bool	ft_action_ispressed(t_action action);
bool	ft_action_isholded(t_action action);
bool	ft_action_isreleased(t_action action);

#endif
