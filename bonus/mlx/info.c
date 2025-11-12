/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:00:15 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:00:17 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

void	ft_info_destroy(t_info *info)
{
	free(info->no);
	free(info->ea);
	free(info->so);
	free(info->we);
	ft_game_destroy();
	exit(1);
}
