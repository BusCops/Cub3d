/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:29:49 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 14:29:49 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GAME_H

# define GAME_H

# include "asset.h"
# include "color.h"
# include "config.h"
# include "debug.h"
# include "engine.h"
# include "image.h"
# include "keyboard.h"
# include "libft.h"
# include "map.h"
# include "minimap.h"
# include "mouse.h"
# include "parsing.h"
# include "render.h"
# include "shape.h"
# include "ui.h"
# include <math.h>
# include <mlx.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>

typedef struct s_game
{
	t_render	render;
	t_engine	engine;
	t_asset		asset;
}				t_game;

t_engine		*ft_game_getengine(void);
t_render		*ft_game_getrender(void);
t_asset			*ft_game_getasset(void);

void			ft_game_loop(void);
void			ft_game_init(int ac, char **av, char *name);
int				ft_game_destroy(void);

long			ft_timeval_ms(struct timeval *time);
void			ft_info_destroy(t_info *info);
#endif
