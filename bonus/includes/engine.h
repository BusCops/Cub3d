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
	int				health;
	float			angle;
	float			speed;
}					t_player;

typedef struct s_door
{
	t_cords			cords;
	int				frame;
	int				total_frame;
	bool			is_open;
	int				time_to_close;
}					t_door;

typedef struct s_mouse
{
	t_cords			new;
	t_cords			old;
}					t_mouse;

typedef struct s_engine
{
	t_door			*doors;
	int				door_c;
	t_map			map;
	t_player		player;
	char			keys[KEY_TOTAL];
	t_mouse			mouse;
	bool			should_rerender;
	struct timeval	time_frame;
}					t_engine;

void				ft_engine_update(void);
void				ft_engine_init(t_info *info);
bool				ft_door_interact(t_engine *engine);
bool				ft_update_door_frames(t_engine *engine);
float				ft_player_distance(t_point *p);
void				ft_engine_player_steps(t_engine *engine, t_point *p);
bool				ft_player_updateangle(t_engine *engine);
bool				ft_player_updateposition(t_engine *engine);
bool				ft_door_isopen(t_door *door, int x, int y, int door_c);
void				ft_door_init(t_door *door, int x, int y);
#endif // !ENGINE_H
