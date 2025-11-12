/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:30:50 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:30:50 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RENDER_H

# define RENDER_H
# define FOG 600
# define FOGCF 50

# include "engine.h"
# include "image.h"
# include "raycaster.h"
# include <math.h>

typedef struct s_window
{
	void		*addr;
	t_image		screen[2];
	t_image		*curr;
	int			width;
	int			height;
}				t_window;

typedef struct s_ray
{
	float		distance;
	float		wall_height;
	float		angle;
	int			is_horizontal;
	t_point		*pos;
	t_image		*texture;
	int			frame;
}				t_ray;

typedef struct s_render
{
	void		*mlx;
	t_window	window;
	t_player	*player;
	t_engine	*engine;
	t_raycaster	raycaster;
}				t_render;

void			ft_render_init(int height, int width, char *name);
void			ft_render_displayscreen(void);
void			ft_render_pixeldraw(t_window *window, int x, int y,
					t_color color);
void			ft_render_fillscreenwithcolor(t_color color);
void			ft_raycast_draw(void);
void			ft_render_update(void);
void			ft_render_clear(void);

#endif // ! RENDER_H
