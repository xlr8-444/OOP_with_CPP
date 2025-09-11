# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/12 11:48:27 by mouarar           #+#    #+#              #
#    Updated: 2025/09/11 08:46:47 by mouarar          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

OBJS_DIR = objs
SRC = PhoneBook.cpp main.cpp AddInfo.cpp
OBJS = $(SRC:%.cpp=$(OBJS_DIR)/%.o)

CPPFLAGS = -Wall -Wextra -Werror -std=c++98
CPP = c++
NAME = PhoneBook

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
	@clear
	# @./$(NAME)
	
$(OBJS_DIR)/%.o : %.cpp PhoneBook.hpp FtProto.hpp Contact.hpp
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