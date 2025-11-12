/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   engine.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 14:32:22 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 15:42:38 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "keyboard.h"

int		ft_get_direction(char c);

t_door	*ft_doors_collect(t_info *info)
{
	t_door	*door;
	t_cords	p;
	int		i;

	door = (t_door *)malloc(sizeof(t_door) * (info->dn));
	i = 0;
	p.y = 0;
	while (info->map[p.y])
	{
		p.x = 0;
		while (info->map[p.y][p.x])
		{
			if (info->map[p.y][p.x] == 'V' || info->map[p.y][p.x] == 'H')
				ft_door_init(&door[i++], p.x, p.y);
			p.x++;
		}
		p.y++;
	}
	return (door);
}

bool	ft_door_isopen(t_door *door, int x, int y, int door_c)
{
	int	i;

	i = 0;
	while (i < door_c)
	{
		if (door[i].cords.x == x && door[i].cords.y == y)
		{
			if (door[i].is_open)
				return (true);
			else
				return (false);
		}
		i++;
	}
	return (false);
}

void	ft_engine_init(t_info *info)
{
	t_engine	*engine;
	int			i;

	engine = ft_game_getengine();
	engine->doors = ft_doors_collect(info);
	engine->door_c = info->dn;
	engine->mouse.old.x = WINDOW_WIDTH / 2;
	engine->mouse.old.y = WINDOW_HEIGHT / 2;
	engine->player.position.x = info->px * TILE_UNIT + TILE_UNIT / 2.0;
	engine->player.position.y = info->py * TILE_UNIT + TILE_UNIT / 2.0;
	engine->player.position.z = 0;
	engine->player.speed = PLAYER_MOVE_STEP;
	engine->player.angle = ft_get_direction(info->pd);
	engine->player.health = 8;
	i = 0;
	while (i < 8)
	{
		engine->keys[i] = KEY_STATE_RELEASE;
		i++;
	}
	engine->map.buffer = info->map;
	engine->map.height = info->mh;
	engine->map.width = info->mw;
	engine->should_rerender = true;
	engine->time_frame = (struct timeval){0, 0};
}

void	ft_engine_keysupdate(t_engine *engine)
{
	t_key_state	state;
	t_action	i;
	static int	press_count[ACTION_TOTAL] = {0};

	i = 0;
	while (i < ACTION_TOTAL)
	{
		state = engine->keys[i];
		if (state == KEY_STATE_PRESS)
			press_count[i]++;
		else if (state == KEY_STATE_RELEASE)
			press_count[i] = 0;
		if (press_count[i] > 1)
			engine->keys[i] = KEY_STATE_HOLD;
		i++;
	}
}

void	ft_engine_update(void)
{
	t_engine	*engine;

	engine = ft_game_getengine();
	ft_engine_keysupdate(engine);
	if (ft_action_ispressed(ACTION_EXIT))
		ft_game_destroy();
	engine->should_rerender = false;
	engine->should_rerender |= ft_player_updateangle(engine);
	engine->should_rerender |= ft_player_updateposition(engine);
	engine->should_rerender |= ft_mouse_activate();
	engine->should_rerender |= ft_door_interact(engine);
	engine->should_rerender |= ft_update_door_frames(engine);
}
