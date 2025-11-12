CC = cc 
CFLAGS = -Wall -Wextra -Werror

NAME = cub3D
NAME_B = cub3D_bonus

LIBS = libft/libft.a 

SRCS_B = bonus/asset/asset.c \
bonus/debug/debug.c \
bonus/engine/UI.c \
bonus/engine/action.c \
bonus/engine/door.c \
bonus/engine/door_init.c \
bonus/engine/engine.c \
bonus/engine/keyboard.c \
bonus/engine/map.c \
bonus/engine/map_point.c \
bonus/engine/mouse.c \
bonus/engine/player.c \
bonus/minimap/minimap.c \
bonus/mlx/color.c \
bonus/mlx/image_utils.c \
bonus/mlx/game.c \
bonus/mlx/game_ptrs.c \
bonus/mlx/image.c \
bonus/mlx/info.c \
bonus/mlx/time.c \
bonus/mlx/window.c \
bonus/parsing/1_args_check.c \
bonus/parsing/3.0_getting_content_info.c \
bonus/parsing/3.1_getting_content_info.c \
bonus/parsing/4_pars_information.c \
bonus/parsing/6_error_msg.c \
bonus/parsing/5_pars_map.c \
bonus/parsing/2_open_read_map_file.c \
bonus/parsing/utils.c \
bonus/render/angle.c \
bonus/render/door_pixel.c \
bonus/render/draw.c \
bonus/render/fog.c \
bonus/render/math.c \
bonus/render/math_angle.c \
bonus/render/ray.c \
bonus/render/ray_hit.c \
bonus/render/raycasting.c \
bonus/render/render.c \
bonus/render/shape.c \
bonus/render/window_draw.c \
bonus/main.c

SRCS_M = mandatory/asset/asset.c \
mandatory/debug/debug.c \
mandatory/engine/action.c \
mandatory/engine/engine.c \
mandatory/engine/keyboard.c \
mandatory/engine/map.c \
mandatory/engine/map_point.c \
mandatory/engine/player.c \
mandatory/mlx/color.c \
mandatory/mlx/image_utils.c \
mandatory/mlx/game.c \
mandatory/mlx/game_ptrs.c \
mandatory/mlx/image.c \
mandatory/mlx/info.c \
mandatory/mlx/time.c \
mandatory/mlx/window.c \
mandatory/parsing/1_args_check.c \
mandatory/parsing/3.0_getting_content_info.c \
mandatory/parsing/3.1_getting_content_info.c \
mandatory/parsing/4_pars_information.c \
mandatory/parsing/6_error_msg.c \
mandatory/parsing/5_pars_map.c \
mandatory/parsing/2_open_read_map_file.c \
mandatory/render/angle.c \
mandatory/render/draw.c \
mandatory/render/math.c \
mandatory/render/math_angle.c \
mandatory/render/ray.c \
mandatory/render/ray_hit.c \
mandatory/render/raycasting.c \
mandatory/render/render.c \
mandatory/render/shape.c \
mandatory/render/window_draw.c \
mandatory/main.c


OBJS_M=$(SRCS_M:.c=.o)
OBJS_B=$(SRCS_B:.c=.o)

DEPS_M= -Imandatory/includes -Ilibft
DEPS_B= -Ibonus/includes -Ilibft

MFLAGS=-lft -L./libft -Ilibft -lmlx_Linux -lXext -lX11 -lm  

all : $(NAME)

bonus : $(NAME_B)

$(NAME) : $(LIBS) $(OBJS_M) 
	$(CC) $(CFLAGS) $(OBJS_M)  $(DEPS_M) $(MFLAGS) -o $@  

$(NAME_B) : $(LIBS) $(OBJS_B) 
	$(CC) $(CFLAGS)  $(OBJS_B) $(DEPS_B) $(MFLAGS) -o $@ 

$(LIBS) : libft
	make -C libft 

bonus/%.o : bonus/%.c
	$(CC) $(CFLAGS) -c $< $(DEPS_B) -o $@ 

mandatory/%.o : mandatory/%.c
	$(CC) $(CFLAGS) -c $< $(DEPS_M) -o $@ 

clean :
	make clean -C libft
	$(RM) $(RMFLAGS) $(OBJS_M)
	$(RM) $(RMFLAGS) $(OBJS_B)

fclean : clean 
	make fclean -C libft
	$(RM) $(RMFLAGS) $(NAME)
	$(RM) $(RMFLAGS) $(NAME_B)

re : fclean all

.PHONY: clean bonus fclean all re
