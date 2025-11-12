/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minimap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:14:17 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 19:21:11 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "map.h"
#include <math.h>

#define MINIMAP_COLOR_WALL 0x004E71FF
#define MINIMAP_COLOR_PATH 0x00ffffff
#define MINIMAP_COLOR_PLAYER 0xFF6363
#define MINIMAP_COLOR_VOID 0x00000000
#define MINIMAP_COLOR_BORDER 0x00ffffff
#define MINIMAP_COLOR_DOOR 0x00ff0000
#define MINIMAP_COLOR_NORTH 0x0
#define MINIMAP_STROKE_SIZE 2.0

t_color	ft_minimap_wall(t_point pixel_p, char c)
{
	float	x;
	float	y;

	x = fmod(pixel_p.x, TILE_UNIT);
	y = fmod(pixel_p.y, TILE_UNIT);
	if (c == '1')
	{
		if (x >= TILE_UNIT - MINIMAP_STROKE_SIZE || x <= MINIMAP_STROKE_SIZE)
			return (0);
		if (y >= TILE_UNIT - MINIMAP_STROKE_SIZE || y <= MINIMAP_STROKE_SIZE)
			return (0);
		return (MINIMAP_COLOR_WALL);
	}
	if (c == 'H' && fabs(y - TILE_UNIT / 2.0) <= TILE_UNIT / 8.0)
		return (MINIMAP_COLOR_DOOR);
	if (c == 'V' && fabs(x - TILE_UNIT / 2.0) <= TILE_UNIT / 8.0)
		return (MINIMAP_COLOR_DOOR);
	if (c == 'V' || c == 'H')
		return (MINIMAP_COLOR_PATH);
	return (MINIMAP_COLOR_WALL);
}

t_color	ft_minimap_color(t_render *render, t_point *p)
{
	t_player	*player;
	t_point		pixel_p;
	int			c;

	player = render->player;
	pixel_p.x = (p->y * ft_math_cos(player->angle + 180) - p->x
			* ft_math_sin(player->angle)) * 1.5;
	pixel_p.y = (p->y * ft_math_sin(player->angle + 180) + p->x
			* ft_math_cos(player->angle)) * 1.5;
	pixel_p.x += player->position.x;
	pixel_p.y += player->position.y;
	c = ft_map_getcharat(&pixel_p);
	if (c == -1)
		return (MINIMAP_COLOR_VOID);
	if (c == '0')
		return (MINIMAP_COLOR_PATH);
	return (ft_minimap_wall(pixel_p, c));
}

void	ft_minimap_drawmap(t_render *render, t_point *center, float radius)
{
	t_point	p;
	float	dist;
	t_color	color;

	p.y = -radius;
	while (p.y <= radius)
	{
		p.x = -radius;
		while (p.x <= radius)
		{
			dist = (p.x * p.x + p.y * p.y) / pow(radius, 2);
			color = 0xFF000000;
			if (dist <= .90)
				color = ft_minimap_color(render, &p);
			else if (dist <= 1)
				color = MINIMAP_COLOR_BORDER;
			if (color != 0xFF000000)
				ft_render_pixeldraw(&render->window, p.x + center->x, p.y
					+ center->y, color);
			p.x++;
		}
		p.y++;
	}
}

void	ft_minimap_putimage(t_image *image, t_point *center, float radius,
		float angle)
{
	t_point	north;

	if (image == NULL)
		return ;
	north.x = center->x + radius * ft_math_cos(angle);
	north.y = center->y + radius * ft_math_sin(angle);
	ft_window_putimage(image, north.x - image->width / 2.0, north.y
		- image->height / 2.0);
}

void	ft_minimap_draw(void)
{
	t_point		p;
	t_render	*render;
	t_asset		*asset;
	t_player	*player;
	int			radius;

	render = ft_game_getrender();
	asset = ft_game_getasset();
	player = render->player;
	radius = fmin(render->window.height, render->window.width) * 0.125;
	p.x = render->window.width - radius - 64;
	p.y = render->window.height - radius - 64;
	ft_minimap_drawmap(render, &p, radius);
	ft_minimap_putimage(&asset->textures[T_INDICATOR], &p, 0, 0);
	ft_minimap_putimage(&asset->textures[T_NORTH_DIRECTION], &p, radius,
		-player->angle + 180);
}
