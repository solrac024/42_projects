# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/07/29 10:38:48 by cade-jes          #+#    #+#              #
#    Updated: 2025/08/02 00:17:36 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	so_long

SRCS		=	main.c \
				verif/verif_map.c \
				verif/verif_map_2.c \
				verif/verif_possibility.c \
				verif/verif_sl.c \
				game/init_map.c \
				game/init_img.c \
				game/game_move.c \
				utils/utils.c

OBJ_DIR		=	obj
OBJS		=	$(SRCS:%.c=$(OBJ_DIR)/%.o)

CC			=	cc
RM			=	rm -rf
CFLAGS		=	-Wall -Wextra -Werror -g3
MLX_FLAGS	=	-L$(MLX_DIR) -lmlx -lX11 -lXext -lm -lbsd

LIBFT		=	./libft
LIBFT_A		=	$(LIBFT)/libft.a

MLX_DIR		=	./minilibx-linux
MLX_LIB		=	$(MLX_DIR)/libmlx.a

all: $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)
	
$(OBJ_DIR)/%.o:	%.c | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT_A):
	make -C $(LIBFT) all

$(MLX_LIB):
	make -C $(MLX_DIR)

$(NAME): $(OBJ_DIR) $(LIBFT_A) $(MLX_LIB) $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(LIBFT_A) $(MLX_LIB) $(MLX_FLAGS)

clean:
	make -C $(LIBFT) fclean
	$(RM) $(OBJ_DIR) $(B_OBJ_DIR)

fclean: clean
	$(RM) $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re
