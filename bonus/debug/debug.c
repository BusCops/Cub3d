/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 17:59:37 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 17:59:38 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include <stdio.h>

void	ft_debug(void)
{
	static long	a;
	t_engine	*engine;

	engine = ft_game_getengine();
	printf("frame %ld: \n", a);
	printf("\tangle   : %0.2f\n", engine->player.angle);
	printf("\tx       : %0.2f\n", engine->player.position.x);
	printf("\ty       : %0.2f\n", engine->player.position.y);
	printf("\tz       : %0.2f\n", engine->player.position.z);
	printf("\tmousex  : %d\n\tmousey  : %d\n", engine->mouse.new.x,
		engine->mouse.old.x);
	printf("----------------------------\n");
	a++;
}
