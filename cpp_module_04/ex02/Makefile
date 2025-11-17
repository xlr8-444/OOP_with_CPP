# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/12 08:28:18 by mouarar           #+#    #+#              #
#    Updated: 2025/09/13 08:36:11 by mouarar          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

OBJS_DIR = objs
SRC = main.cpp Animal.cpp Dog.cpp Cat.cpp Brain.cpp WrongCat.cpp WrongAnimal.cpp
OBJS = $(SRC:%.cpp=$(OBJS_DIR)/%.o)

CPPFLAGS = -Wall -Wextra -Werror #-std=c++98
CPP = c++
NAME = Abstract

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
	@$(CPP) $(CPPFLAGS) $(OBJS) -o $(NAME)
	
$(OBJS_DIR)/%.o : %.cpp Animal.hpp Dog.hpp Cat.hpp Brain.hpp WrongAnimal.hpp WrongCat.hpp
	@mkdir -p $(OBJS_DIR)
	@echo "$(BLUE)compiling....$(YELLOW)$<$(RESET)"
	@$(CPP) $(CPPFLAGS) -c $< -o $@
	
	
fclean : clean
	@echo "$(RED)Cleaning up executable...$(RESET)"
	@rm -f $(NAME)
clean :
	@echo "$(RED)Cleaning up object file...$(RESET)"
	@rm -rf $(OBJS_DIR)
re : clean fclean all