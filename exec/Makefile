# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/13 15:31:24 by cade-jes          #+#    #+#              #
#    Updated: 2025/09/26 20:06:16 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = minishell

SRCS =	main.c \
		built_in/ft_pwd.c \
		built_in/ft_echo.c \
		built_in/ft_cd.c \
		built_in/ft_unset.c \
		built_in/ft_built_in.c \
		built_in/env/ft_add_env.c \
		built_in/env/ft_creat_env.c \
		built_in/env/ft_env.c \
		built_in/env/ft_update_env.c \
		built_in/export/ft_add_export.c \
		built_in/export/ft_creat_export.c \
		built_in/export/ft_export.c \
		built_in/export/ft_update_export.c \
		built_in/export/ft_sort_export.c \
		free/ft_free.c \
		ft_utils/ft_utils_1.c \
		error/ft_error.c \
		exit/ft_exit.c \
		core/find_command.c \
		core/ft_utils.c \
		core/heredoc.c \
		core/pipeline.c \
		core/verif_file.c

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
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT_A) -lreadline -o $(NAME)

clean:
	make -C $(LIBFT) fclean
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEP)