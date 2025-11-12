/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   UI.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:41:07 by vboxuser          #+#    #+#             */
/*   Updated: 2025/09/03 15:30:58 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "asset.h"
#include "game.h"

void	ft_render_hearth_ui(t_image *img, t_render *render, t_player *player)
{
	unsigned int	color;
	t_point			im;
	t_point			iw;
	int				frame;
	float			scale;

	scale = ((WINDOW_HEIGHT / 32.0) / 6);
	frame = -player->health + 8;
	im.y = 0;
	iw.y = 0;
	while (im.y < 32)
	{
		im.x = 0;
		iw.x = 0;
		while (im.x < 64)
		{
			color = ft_image_getcolor(img, im.x + (frame * 64), im.y);
			ft_render_pixeldraw(&render->window, iw.x, iw.y, color);
			im.x += 1 / scale;
			iw.x++;
		}
		im.y += 1 / scale;
		iw.y++;
	}
}

void	ft_render_ui(void)
{
	t_asset		*asset;
	t_render	*render;

	asset = ft_game_getasset();
	render = ft_game_getrender();
	ft_render_hearth_ui(&asset->textures[T_HEALTH_BAR], render, render->player);
}
