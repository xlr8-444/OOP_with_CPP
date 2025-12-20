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

SRC  = ScalarConverter.cpp main.cpp

OBJ = $(SRC:%.cpp=$(OBJDIR)/%.o)
OBJDIR = obj
NAME = ScalarConverter
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

all : $(NAME)

$(NAME) : $(OBJ)
	@$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

$(OBJDIR)/%.o : %.cpp ScalarConverter.hpp
	@mkdir -p $(OBJDIR)
	@echo "$(BLUE)compiling....$(YELLOW)$<$(RESET)"
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean :
	@echo "$(RED)Cleaning up object file...$(RESET)"
	@rm -rf $(OBJDIR)

fclean : clean
	@echo "$(RED)Cleaning up executable...$(RESET)"
	@rm -f $(NAME)

re : fclean all