/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   engine.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:29:44 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 15:12:14 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ENGINE_H

# define ENGINE_H

# define DOOR_VIEW 20

# include "keyboard.h"
# include "map.h"
# include "parsing.h"
# include <stdbool.h>

typedef struct s_player
{
	t_point			position;
	float			angle;
	float			speed;
}					t_player;

typedef struct s_engine
{
	t_map			map;
	t_player		player;
	char			keys[KEY_TOTAL];
	bool			should_rerender;
	struct timeval	time_frame;
}					t_engine;

void				ft_engine_update(void);
void				ft_engine_init(t_info *info);
float				ft_player_distance(t_point *p);
void				ft_engine_player_steps(t_engine *engine, t_point *p);
bool				ft_player_updateangle(t_engine *engine);
bool				ft_player_updateposition(t_engine *engine);
#endif // !ENGINE_H
