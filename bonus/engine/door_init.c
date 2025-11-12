/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   door_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 15:53:39 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 15:53:39 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "engine.h"

void	ft_door_init(t_door *door, int x, int y)
{
	door->cords.y = y;
	door->cords.x = x;
	door->frame = 0;
	door->total_frame = 21;
	door->is_open = 0;
	door->time_to_close = 0;
}
