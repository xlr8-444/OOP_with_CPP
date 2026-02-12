// #include "PmergeMe.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <vector>
#include <list>
#include <climits>



bool check_valid_input(std::string str) {
    if (str.empty())
        return false;
    size_t i = 0;
    if (str[0] == '+' || str[0] == '-') {
        if (str.length() == 1 || str[0] == '-')
            return false;
        i++;
    }
    for (; i < str.length(); i++) {
        if (!std::isdigit(str[i]))
            return false;
    }
    return true;
}


template <typename T>
void print_before(T container) {
    std::cout << "Before: ";
    for (typename T::iterator i = container.begin() ; i != container.end(); i++)
        std::cout << *i << " ";
    std::cout << std::endl;
}

void sort_vector(std::vector<int> &v) {
    if (v.size() == 1)
        return ;
    // if ()
}

int main(int ac, char **av) {
    if (ac == 1) {
        std::cout << "Error : with the argumnet\n";
        return 1;
    }
    std::vector<int> v;
    std::list<int> l;
    for (int i = 1; i < ac; i++)
    {
        if (!check_valid_input(av[i])) {
            std::cout << "Error : with the argumnet\n";
            return 1;
        }
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX) {
            std::cout << "Error : with the argumnet\n";
            return 1;
        }
        v.push_back(num);
    }
    print_before(v);
    sort_vector();
    // l.insert(v.begin(), v.end());
}