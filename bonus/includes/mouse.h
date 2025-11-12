/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:30:33 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 18:24:08 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MOUSE_H
# define MOUSE_H

# include "game.h"

int		ft_mouse_move_track(int x, int y);
bool	ft_update_mouse_angle(t_engine *engine, t_mouse *mouse);
int		ft_mouse_activate(void);

#endif
