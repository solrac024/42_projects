# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/13 15:31:24 by cade-jes          #+#    #+#              #
#    Updated: 2025/09/18 18:51:00 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = minishell

SRCS =	main.c \
		pwd/ft_pwd.c \
		error/ft_error.c \
		echo/ft_echo.c \
		cd/ft_cd.c \
		ft_utils/ft_utils_1.c \
		unset/ft_unset.c \
		env/ft_add_env.c \
		env/ft_creat_env.c \
		env/ft_env.c \
		env/ft_update_env.c \
		export/ft_add_export.c \
		export/ft_creat_export.c \
		export/ft_export.c \
		export/ft_update_export.c \
		export/ft_sort_export.c \
		struct/list_1.c \
		free/ft_free.c \
		exit/ft_exit.c

OBJ_DIR		=	obj
OBJS		=	$(SRCS:%.c=$(OBJ_DIR)/%.o)
DEP			=	$(SRCS:%.c=$(OBJ_DIR)/%.d)

CC			=	cc
RM			=	rm -rf
CFLAGS		=	-Wall -Wextra -Werror -g3 -MMD -MP

LIBFT		=	./libft
LIBFT_A		=	$(LIBFT)/libft.a

all: $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)
	
$(OBJ_DIR)/%.o:	%.c | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT_A):
	make -C $(LIBFT) all
	
$(NAME): $(OBJ_DIR) $(LIBFT_A) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT_A) -o $(NAME)

clean:
	make -C $(LIBFT) fclean
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEP)