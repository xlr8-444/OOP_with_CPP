# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/10 10:43:12 by mouarar           #+#    #+#              #
#    Updated: 2025/10/15 08:39:34 by mouarar          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

OBJS_DIR = objs
SRC = main.cpp Weapon.cpp HumanA.cpp HumanB.cpp
OBJS = $(SRC:%.cpp=$(OBJS_DIR)/%.o)

CXXFLAGS = -Wall -Wextra -Werror -std=c++98
CXX = c++
NAME = BRAIN

#text color
BLACK  	= \033[30m
RED    	= \033[31m
GREEN  	= \033[32m
YELLOW 	= \033[33m
BLUE   	= \033[34m
MAGENTA	= \033[35m
CYAN   	= \033[36m
WHITE  	= \033[37m
RESET	= \033[0m

all : $(NAME)

$(NAME) : $(OBJS)
	@echo "$(BLUE)Linking....$(YELLOW)$<$(RESET)"
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	
$(OBJS_DIR)/%.o : %.cpp HumanA.hpp HumanB.hpp Weapon.hpp
	@mkdir -p $(OBJS_DIR)
	@echo "$(BLUE)compiling....$(YELLOW)$<$(RESET)"
	@$(CXX) $(CXXFLAGS) -c $< -o $@
	
	
fclean : clean
	@echo "$(RED)Cleaning up executable...$(RESET)"
	@rm -f $(NAME)
clean :
	@echo "$(RED)Cleaning up object file...$(RESET)"
	@rm -rf $(OBJS_DIR)
re : clean fclean all