#include "PmergeMe.hpp"


int main(int ac, char **av) {
    if (ac == 1) {
        std::cerr << "Error : with the argumnet\n";
        return 1;
    }
    try {
        PmergeMe list;
        list.sort(av, ac);
    } catch (std::exception &ex) {
        std::cerr << ex.what() << std::endl;
    }
    return 0;
}