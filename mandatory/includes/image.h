/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 17:40:22 by mmoulati          #+#    #+#             */
/*   Updated: 2025/08/19 17:19:45 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef IMAGE_H

# define IMAGE_H

# include "color.h"

typedef struct s_image
{
	int		bpp;
	int		width;
	int		height;
	int		endian;
	char	*pixels;
	void	*address;
	int		line_length;
}			t_image;

void		ft_image_init(t_image *image, int width, int height);
t_color		ft_image_getcolor(t_image *data, int x, int y);
void		ft_image_putpixel(t_image *data, int x, int y, t_color color);
int			ft_image_from_xpm(t_image *data, char *filename);
void		ft_image_clear(t_image *image);
void		ft_image_fill(t_image *img, t_color color);
void		ft_window_putimage(t_image *image, int x, int y);

#endif // !IMAGE_H
