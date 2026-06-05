#include "PmergeMe.hpp"




#include <deque>
int main(int ac, char **av) {
    if (ac == 1) {
        std::cout << "Error : with the argumnet\n";
        return 1;
    }
    try {
        PmergeMe list(av, ac);
        
    } catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
    std::string l;
}