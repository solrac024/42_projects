# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 15:45:00 by clfouger          #+#    #+#              #
#    Updated: 2025/10/28 17:06:38 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		:= philo
CC			:= cc
CFLAGS		:= -Wall -Wextra -Werror -g3 -MMD -MP
RM			:= rm -rf

# Directories
OBJ_DIR		:= obj

# Colors
GREEN		:= \033[0;32m
CYAN		:= \033[0;36m
YELLOW		:= \033[0;33m
RED			:= \033[0;31m
RESET		:= \033[0m
BOLD		:= \033[1m

# Sources
SRCS		:= src/main.c \
			   src/exit.c \
			   src/utils.c \
			   src/utils_2.c \
			   src/verif.c \
			   src/t_dead.c \
			   src/routine.c \
			   src/msg.c \
			   src/creat.c

OBJS		:= $(SRCS:%.c=$(OBJ_DIR)/%.o)
DEP			:= $(SRCS:%.c=$(OBJ_DIR)/%.d)
TOTAL		:= $(words $(SRCS))

# Rules
all: $(NAME)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: %.c | $(OBJ_DIR)
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@ && \
	COUNT=$$(find $(OBJ_DIR) -name "*.o" | wc -l); \
	PERCENT=$$(echo "$$COUNT * 100 / $(TOTAL)" | bc 2>/dev/null || echo "$$(($$COUNT * 100 / $(TOTAL)))"); \
	BARS=$$(echo "$$PERCENT / 5" | bc 2>/dev/null || echo "$$(($$PERCENT / 5))"); \
	LINE=$$(printf "%0.s█" $$(seq 1 $$BARS 2>/dev/null || seq 1 $$BARS)); \
	SPACES=$$(printf "%0.s " $$(seq $$BARS 19 2>/dev/null || seq $$BARS 19)); \
	printf "\r$(CYAN)[%-20s] %3s%% $(RESET)Compilation: %s" "$$LINE$$SPACES" "$$PERCENT" "$(notdir $<)"

$(NAME): $(OBJS)
	@printf "\n$(YELLOW)🔗 Édition des liens...$(RESET)\n"
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@printf "$(GREEN)$(BOLD)✔ $(NAME) compilé avec succès !$(RESET)\n"
	@printf "$(GREEN)✔ Prêt à être utilisé !$(RESET)\n"

clean:
	@printf "$(RED)🧹 Nettoyage des fichiers objets...$(RESET)\n"
	@$(RM) $(OBJ_DIR)
	@printf "$(GREEN)✔ Nettoyage terminé$(RESET)\n"

fclean: clean
	@printf "$(RED)🗑️  Suppression de $(NAME)...$(RESET)\n"
	@$(RM) $(NAME)
	@printf "$(GREEN)✔ Nettoyage complet terminé$(RESET)\n"

re: 
	@printf "$(YELLOW)🔄 Recompilation complète...$(RESET)\n"
	@$(MAKE) fclean
	@$(MAKE) all

.PHONY: all clean fclean re

-include $(DEP)