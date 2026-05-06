# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/06/06 13:26:08 by cade-jes          #+#    #+#              #
#    Updated: 2025/07/22 14:25:29 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	push_swap

BONUS		=	checker

SRCS		=	main.c \
				algorithm/push_swap.c \
				algorithm/push_swap_excep.c \
				algorithm/find_index.c \
				instruction/push.c \
				instruction/reverse_rotate.c \
				instruction/rotate.c \
				instruction/swap.c \
				utils/verif.c \
				utils/list.c \
				utils/ft_util.c \
				utils/ft_util_2.c

BONUS_SRCS	=	checker_bonus/checker_bonus.c \
				checker_bonus/push_bonus.c \
				checker_bonus/reverse_rotate_bonus.c \
				checker_bonus/rotate_bonus.c \
				checker_bonus/swap_bonus.c \
				checker_bonus/instruction_check.c \
				utils/verif.c \
				utils/list.c \
				utils/ft_util_2.c

OBJ_DIR		=	obj
B_OBJ_DIR	=	obj_bonus
OBJS		=	$(SRCS:%.c=$(OBJ_DIR)/%.o)
BONUS_OBJS	=	$(BONUS_SRCS:%.c=$(B_OBJ_DIR)/%.o)

CC			=	cc
RM			=	rm -rf
CFLAGS		=	-Wall -Wextra -Werror -g3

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
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(LIBFT_A)

bonus: $(B_OBJ_DIR) $(LIBFT_A) $(BONUS_OBJS)
	$(CC) $(CFLAGS) -o $(BONUS) $(BONUS_OBJS) $(LIBFT_A)

$(B_OBJ_DIR):
	mkdir -p $(B_OBJ_DIR)
	
$(B_OBJ_DIR)/%.o:	%.c | $(B_OBJ_DIR)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C $(LIBFT) fclean
	$(RM) $(OBJ_DIR) $(B_OBJ_DIR)

fclean: clean
	$(RM) $(NAME) $(BONUS)

re: fclean all

.PHONY: all clean fclean re