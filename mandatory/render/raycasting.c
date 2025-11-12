/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 16:15:20 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 20:33:27 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config.h"
#include "game.h"
#include "raycaster.h"
#include "shape.h"
#include <math.h>

void	ft_line_vertical_draw(int col, t_ray *ray);
void	ft_ray_get_info(t_ray *ray, t_point *t, float theta, bool is_hor_hit);

void	ft_raycaster_init(t_raycaster *raycaster)
{
	raycaster->focal_length = 1024;
	raycaster->view_h = ft_math_radtodeg(atan2(WINDOW_WIDTH / 2.0,
				raycaster->focal_length) * 2);
	raycaster->view_v = ft_math_radtodeg(atan2(WINDOW_HEIGHT / 2.0,
				raycaster->focal_length) * 2);
	raycaster->deg_step_h = raycaster->view_h / WINDOW_WIDTH;
	raycaster->deg_step_v = raycaster->view_v / WINDOW_WIDTH;
}

void	ft_raycast_draw(void)
{
	t_render	*render;
	float		theta;
	t_point		d[2];
	t_ray		ray;
	int			col;

	render = ft_game_getrender();
	col = 0;
	theta = render->player->angle - render->raycaster.view_h / 2.0;
	while (col < WINDOW_WIDTH)
	{
		theta = ft_math_deg(theta);
		ray.pos = NULL;
		if (ft_raycast_hlinedist(render->engine, &d[0], theta))
			ray.pos = &d[0];
		if (ft_raycast_vlinedist(render->engine, &d[1], theta)
			&& (ray.pos == NULL
				|| ft_player_distance(ray.pos) > ft_player_distance(&d[1])))
			ray.pos = &d[1];
		ft_ray_get_info(&ray, ray.pos, theta, ray.pos == &d[0]);
		ft_line_vertical_draw(col, &ray);
		col++;
		theta += render->raycaster.deg_step_h;
	}
}
