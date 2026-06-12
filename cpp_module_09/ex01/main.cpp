

#include "RPN.hpp"

int main(int ac, char **av) {
    if (ac != 2 || !av[1]) {
        std::cout << "Error: with the argumnet" << std::endl;
        return (1);
    }
    try {
        RPN Polish_mathematical_expression;
        Polish_mathematical_expression.ft_rpn(av[1]);
    }
    catch (std::exception &ex) {
        std::cerr << ex.what() << std::endl;
    }
}