# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/18 10:35:03 by cade-jes          #+#    #+#              #
#    Updated: 2026/01/24 11:52:13 by cade-jes         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	a.out
CXX			=	c++

MAKEFLAGS	+=	--no-print-directory
.SILENT:

GREEN		=	\033[0;32m
CYAN		=	\033[0;36m
YELLOW		=	\033[0;33m
RED			=	\033[0;31m
RESET		=	\033[0m
BOLD		=	\033[1m

SRCS		=	main.cpp \
				src/Bureaucrat.cpp \
				src/AForm.cpp \
				src/PresidentialPardonForm.cpp \
				src/RobotomyRequestForm.cpp \
				src/ShrubberyCreationForm.cpp \
				src/Intern.cpp

CXXFLAGS	=	-Wall -Wextra -Werror -g3 -std=c++98 -Iinc

CPPFLAGS	=	-MMD -MP
LDFLAGS		=

OBJ_DIR		=	obj

OBJS		=	$(SRCS:%.cpp=$(OBJ_DIR)/%.o)
DEPS		=	$(OBJS:.o=.d)

TOTAL		=	$(words $(OBJS))

PRG	=	COUNT=$$(find "$(OBJ_DIR)" -type f -name '*.o' 2>/dev/null | wc -l | tr -d ' '); \
		if [ "$(TOTAL)" -le 0 ]; then \
			PERCENT=100; \
		else \
			PERCENT=$$(( (100 * $$COUNT) / $(TOTAL) )); \
		fi; \
		if [ $$PERCENT -gt 100 ]; then PERCENT=100; fi; \
		BARS=$$(( $$PERCENT / 5 )); \
		LINE=$$(awk -v n=$$BARS 'BEGIN{for(i=0;i<n;i++)printf "█"}'); \
		printf "\r$(CYAN)[%-20s] %3s%% $(RESET)%s" "$$LINE" "$$PERCENT" "$$PROGRESS_LABEL"

PRG_AFTER_LINK	=	LINE=$$(awk 'BEGIN{for(i=0;i<20;i++)printf "█"}'); \
					printf "\r$(CYAN)[%-20s] 100%% $(RESET)%s\n" "$$LINE" "$$PROGRESS_LABEL"

RM			=	rm -f
RMDIR		=	rm -rf

all: $(NAME)

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@ >/dev/null
	PROGRESS_LABEL="Compilation: $(notdir $<)"; $(PRG)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(LDFLAGS) $(OBJS) -o $(NAME) >/dev/null
	PROGRESS_LABEL="Link: $(NAME)"; $(PRG_AFTER_LINK)
	printf "$(GREEN)$(BOLD)✔ $(NAME) compilé avec succès !$(RESET)\n"
	printf "$(GREEN)✔ Prêt à être utilisé !$(RESET)\n"

clean:
	@printf "$(RED)🧹 Nettoyage des fichiers objets...$(RESET)\n"
	$(RMDIR) $(OBJ_DIR)
	@printf "$(GREEN)✔ Nettoyage terminé$(RESET)\n"

fclean: clean
	@printf "$(RED)🗑️  Suppression de $(NAME)...$(RESET)\n"
	$(RM) $(NAME)
	@printf "$(GREEN)✔ Nettoyage complet terminé$(RESET)\n"

re:
	@printf "$(YELLOW)🔄 Recompilation complète...$(RESET)\n"
	$(MAKE) fclean
	$(MAKE) all

# ====== Cibles mac ======

mac: CXXFLAGS += -D_MACOS
mac: re

macsan: CXXFLAGS += -D_MACOS -fsanitize=address,undefined -g
macsan: LDFLAGS  += -fsanitize=address,undefined
macsan: re

-include $(DEPS)

.PHONY: all clean fclean re mac macsan
