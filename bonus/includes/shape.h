/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shape.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:31:23 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:31:23 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHAPE_H

# define SHAPE_H

# include "color.h"
# include <stdbool.h>

typedef struct s_cords
{
	int		x;
	int		y;
}			t_cords;

typedef struct s_point
{
	float	x;
	float	y;
	float	z;
}			t_point;

void		ft_circle_fill(t_point *point, float radius, t_color color);
void		ft_line_draw(t_point *a, t_point *b, int color);
void		ft_line_center(t_point *center, float distance, float angle,
				t_color color);

float		ft_point_distance(t_point *point, t_point *point1);
float		ft_math_degtorad(float degree);
float		ft_math_radtodeg(float rad);
float		ft_math_cos(float degree);
float		ft_math_sin(float degree);
float		ft_math_tan(float degree);
float		ft_math_deg(float angle);

bool		ft_angle_isup(double angle);
bool		ft_angle_isdown(double angle);
bool		ft_angle_isright(double angle);
bool		ft_angle_isleft(double angle);
#endif // !SHAPE_H
