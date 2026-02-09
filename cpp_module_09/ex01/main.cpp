

#include "RPN.hpp"

int main(int ac, char **av) {
    if (ac != 2 || !av[1]) {
        std::cout << "Error: with the argumnet" << std::endl;
        return (1);
    }
    ft_rpn(av[1]);
}