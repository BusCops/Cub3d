/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 17:32:22 by mmoulati          #+#    #+#             */
/*   Updated: 2025/07/08 12:55:19 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

void	ft_image_init(t_image *image, int width, int height)
{
	t_render	*render;

	render = ft_game_getrender();
	image->width = width;
	image->height = height;
	image->address = mlx_new_image(render->mlx, width, height);
	if (image->address)
		image->pixels = mlx_get_data_addr(image->address, &image->bpp,
				&image->line_length, &image->endian);
}

int	ft_image_from_xpm(t_image *data, char *filename)
{
	t_render	*render;

	render = ft_game_getrender();
	data->address = mlx_xpm_file_to_image(render->mlx, filename, &data->width,
			&data->height);
	if (data->address == NULL)
	{
		perror("xpm image");
		return (-1);
	}
	data->pixels = mlx_get_data_addr(data->address, &data->bpp,
			&data->line_length, &data->endian);
	return (0);
}

void	ft_image_clear(t_image *image)
{
	t_render	*render;

	render = ft_game_getrender();
	if (image->address)
		mlx_destroy_image(render->mlx, image->address);
}

void	ft_image_fill(t_image *img, t_color color)
{
	int	width;
	int	height;
	int	i;
	int	j;

	width = img->width;
	height = img->height;
	i = 0;
	while (i < width)
	{
		j = 0;
		while (j < height)
		{
			ft_image_putpixel(img, i, j, color);
			j++;
		}
		i++;
	}
}
