/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 17:32:23 by mmoulati          #+#    #+#             */
/*   Updated: 2025/07/10 16:25:30 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

static int	ft_image_offset(t_image *data, int x, int y)
{
	int	offset;

	offset = y * data->line_length + x * (data->bpp / 8);
	return (offset);
}

t_color	ft_image_getcolor(t_image *data, int x, int y)
{
	int	color;

	if (data == NULL)
		return (0XFF000000);
	if (data->height <= y || data->width <= x)
		return (0XFF000000);
	if (y < 0 || x < 0)
		return (0XFF000000);
	color = *(unsigned int *)(data->pixels + ft_image_offset(data, x, y));
	return (color);
}

void	ft_image_putpixel(t_image *data, int x, int y, t_color color)
{
	char	*dst;

	if (data == NULL)
		return ;
	if (data->height <= y || data->width <= x)
		return ;
	if (ft_color_opacity(color) == 0XFF)
		return ;
	if (y < 0 || x < 0)
		return ;
	dst = data->pixels + ft_image_offset(data, x, y);
	*(t_color *)dst = color;
}
