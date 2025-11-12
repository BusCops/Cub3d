/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abenzaho <abenzaho@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:26:29 by abenzaho          #+#    #+#             */
/*   Updated: 2025/09/03 15:18:56 by abenzaho         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H
# define BR "\033[1;5;31m"
# define YEL "\033[1;33m"
# define GR "\033[1;32m"
# define BD "\033[1m"
# define RESET "\033[0m"

# include "../libft/libft.h"

typedef struct s_info
{
	char			**content;
	char			**map;
	char			*no;
	char			*so;
	char			*we;
	char			*ea;
	char			*f;
	char			*c;
	unsigned int	fc;
	unsigned int	cc;
	char			pd;
	int				px;
	int				py;
	int				mw;
	int				mh;
	int				dn;
}					t_info;

int					check_char_if_wall(char c);
void				args_checker(int ac, char **av);
char				**read_content(char **av);
void				getting_info(t_info *info);
void				inisialize_info(t_info *info);
int					which_info(t_info *info, int i);
void				free_content(t_info *info);
void				info_content_error(t_info *info);
void				info_error(t_info *info);
void				info_color_error(t_info *info, char which);
void				info_texture_error(t_info *info, char *id);
void				map_not_closed_error(t_info *info, char **map);
void				parsing_information(t_info *info);
void				parsing_the_map(t_info *info);
void				ft_check_doors_direction(t_info *info, char **map);

#endif
