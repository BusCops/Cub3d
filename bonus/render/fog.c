/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fog.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmoulati <mmoulati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 19:13:11 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/23 19:13:12 by mmoulati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "render.h"

t_color	ft_color_darker_by_percentage(t_color color, float prct)
{
	int	rgb[3];

	rgb[0] = (color >> 16) & 0xFF;
	rgb[1] = (color >> 8) & 0xFF;
	rgb[2] = color & 0xFF;
	rgb[0] = rgb[0] - (rgb[0] * prct);
	rgb[1] = rgb[1] - (rgb[1] * prct);
	rgb[2] = rgb[2] - (rgb[2] * prct);
	if (rgb[0] < 0)
		rgb[0] = 0;
	if (rgb[1] < 0)
		rgb[1] = 0;
	if (rgb[2] < 0)
		rgb[2] = 0;
	return ((rgb[0] << 16) + (rgb[1] << 8) + rgb[2]);
}

t_color	ft_color_darker(unsigned int color, int distance)
{
	float	percentage;

	percentage = (float)distance / FOG;
	return (ft_color_darker_by_percentage(color, percentage));
}

t_color	ft_fog_floor_cielling(t_color color, int position)
{
	float	percentage;
	int		distance;

	if (position < WINDOW_HEIGHT / 2)
		distance = (WINDOW_HEIGHT / 2) - position;
	else
		distance = position - WINDOW_HEIGHT / 2;
	percentage = (float)FOGCF / distance;
	return (ft_color_darker_by_percentage(color, percentage));
}
