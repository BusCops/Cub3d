/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   asset.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 17:59:14 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 18:55:37 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "asset.h"
#include "game.h"
#include "image.h"

#define T_NORTH_PATH "./textures/indicator.xpm"
#define T_DOOR_PATH "textures/door-opening.xpm"
#define T_BAR_PATH "./textures/health_bar.xpm"

int	ft_asset_init(t_info *info)
{
	t_asset				*asset;
	unsigned int		i;
	static t_texture	arr[] = {T_N, T_S, T_W, T_E, T_INDICATOR,
		T_DOOR, T_NORTH_DIRECTION, T_HEALTH_BAR};
	static char			*names[] = {NULL, NULL, NULL, NULL, T_NORTH_PATH,
		T_DOOR_PATH, "./textures/n.xpm", T_BAR_PATH};

	i = -1;
	names[0] = info->no;
	names[1] = info->so;
	names[2] = info->we;
	names[3] = info->ea;
	asset = ft_game_getasset();
	while (++i < 8)
	{
		if (ft_image_from_xpm(&asset->textures[arr[i]], names[i]))
			return (i + 1);
	}
	asset->ceil = info->cc;
	asset->floor = info->fc;
	free(info->no);
	free(info->ea);
	free(info->so);
	free(info->we);
	return (0);
}

void	ft_asset_clear(void)
{
	t_asset	*asset;
	int		i;

	asset = ft_game_getasset();
	i = 0;
	while (i < T_TOTAL)
	{
		ft_image_clear(&asset->textures[i]);
		i++;
	}
}
