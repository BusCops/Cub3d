/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   asset.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:28:21 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:28:22 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ASSET_H
# define ASSET_H

# include "image.h"
# include "parsing.h"

typedef enum e_texture
{
	T_N,
	T_S,
	T_W,
	T_E,
	T_DOOR,
	T_INDICATOR,
	T_NORTH_DIRECTION,
	T_HEALTH_BAR,
	T_TOTAL
}			t_texture;

typedef struct s_asset
{
	t_image	textures[T_TOTAL];
	t_color	ceil;
	t_color	floor;
}			t_asset;

int			ft_asset_init(t_info *info);
void		ft_asset_clear(void);

#endif
