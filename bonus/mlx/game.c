/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vboxuser <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 15:56:35 by vboxuser          #+#    #+#             */
/*   Updated: 2025/08/23 16:04:42 by vboxuser         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include <limits.h>
#include <stdio.h>
#include <sys/time.h>

#define FPS 60

t_game	*ft_game_ptr(void);

void	ft_parsing(t_info *info, int ac, char **av)
{
	args_checker(ac, av);
	info->content = read_content(av);
	getting_info(info);
	parsing_information(info);
	parsing_the_map(info);
	ft_split_free(&info->content);
}

void	ft_game_init(int ac, char **av, char *name)
{
	t_game	*game;
	t_info	info;
	int		j;

	ft_parsing(&info, ac, av);
	game = ft_game_ptr();
	ft_engine_init(&info);
	ft_render_init(WINDOW_HEIGHT, WINDOW_WIDTH, name);
	ft_memset(game->asset.textures, 0, T_TOTAL * sizeof(t_image));
	j = ft_asset_init(&info);
	if (j)
		ft_info_destroy(&info);
	game->render.player = &game->engine.player;
	game->render.engine = &game->engine;
}

int	ft_game_destroy(void)
{
	t_game		*game;
	t_render	*render;

	game = ft_game_ptr();
	render = &game->render;
	free(game->engine.doors);
	ft_split_free(&game->engine.map.buffer);
	mlx_do_key_autorepeaton(render->mlx);
	ft_asset_clear();
	ft_render_clear();
	free(render->mlx);
	exit(0);
}

int	ft_game_update(void)
{
	struct timeval	time_curr;
	t_engine		*engine;

	engine = ft_game_getengine();
	gettimeofday(&time_curr, NULL);
	if (ft_timeval_ms(&time_curr) - ft_timeval_ms(&engine->time_frame) > 1000
		/ FPS)
	{
		engine->time_frame = time_curr;
		ft_engine_update();
		if (engine->should_rerender)
		{
			ft_render_update();
			ft_debug();
		}
	}
	return (0);
}

void	ft_game_loop(void)
{
	t_render	*render;

	render = ft_game_getrender();
	ft_render_update();
	mlx_loop_hook(render->mlx, ft_game_update, NULL);
	mlx_loop(render->mlx);
}
