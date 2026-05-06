# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/08 10:32:06 by carlos            #+#    #+#              #
#    Updated: 2025/08/18 14:34:06 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	pipex

NAME_B		=	pipex_bonus

SRCS		=	main.c \
				ft_utils/ft_strct.c \
				ft_utils/ft_utils.c \
				verif/ft_verif.c \
				core/pipex.c
				
SRCS_B		=	bonus/main_bonus.c \
				bonus/ft_verif_bonus.c \
				bonus/pipex_bonus.c \
				bonus/pipex_2_bonus.c \
				ft_utils/ft_strct.c \
				ft_utils/ft_utils.c \
				verif/ft_verif.c \
				core/pipex.c

OBJ_DIR		=	obj
OBJS		=	$(SRCS:%.c=$(OBJ_DIR)/%.o)
OBJS_B		=	$(SRCS_B:%.c=$(OBJ_DIR)/%.o)
DEP			=	$(SRCS:%.c=$(OBJ_DIR)/%.d)
DEP_B		=	$(SRCS_B:%.c=$(OBJ_DIR)/%.d)

CC			=	cc
RM			=	rm -rf
CFLAGS		=	-Wall -Wextra -Werror -g3 -MMD -MP

LIBFT		=	./libft
LIBFT_A		=	$(LIBFT)/libft.a

all: $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)
	
$(OBJ_DIR)/%.o:	%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT_A):
	make -C $(LIBFT) all
	
$(NAME): $(LIBFT_A) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT_A) -o $(NAME)

bonus: $(LIBFT_A) $(OBJS_B)
	$(CC) $(CFLAGS) $(OBJS_B) $(LIBFT_A) -o $(NAME_B)

clean:
	make -C $(LIBFT) fclean
	$(RM) $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME) $(NAME_B)

re: fclean all

.PHONY: all clean fclean re

-include $(DEP) $(DEP_B)