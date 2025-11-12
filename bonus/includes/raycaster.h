/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycaster.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:30:46 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 20:04:14 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RAYCASTER_H
# define RAYCASTER_H

# include "render.h"
# include "shape.h"

typedef enum e_cell_type
{
	CELL_WALL,
	CELL_EMPTY,
	CELL_DOOR_V,
	CELL_DOOR_H,
}			t_cell_type;

typedef struct s_raycaster
{
	float	view_h;
	float	view_v;
	float	focal_length;
	float	deg_step_h;
	float	deg_step_v;
	int		rays_total;
}			t_raycaster;

int			get_t(int trgb);
void		ft_raycaster_init(t_raycaster *raycaster);
t_color		ft_color_darker(unsigned int color, int distance);
bool		ft_door_ishit(t_engine *engine, t_point *p, float theta, char dt);
int			ft_wich_frame(t_door *door, int x, int y, int dc);
t_color		ft_fog_floor_cielling(t_color color, int position);
bool		ft_raycast_hlinedist(t_engine *engine, t_point *ans, float theta);
bool		ft_raycast_vlinedist(t_engine *engine, t_point *ans, float theta);
#endif
