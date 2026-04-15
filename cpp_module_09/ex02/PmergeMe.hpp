#ifndef PMERGEME_HPP
#define PMERGEME_HPP


#include <iostream>

#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <vector>
#include <list>
#include <climits>
#include <algorithm>
#include <deque>
class PmergeMe {
    private :
        std::vector<int> vec;
        std::deque<int> deq;
    public :
        PmergeMe(char **av, int ac);
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();
        bool check_valid_input(std::string str);
        void vec_make_pairs(std::vector<int> &vec);

};

void print_before(std::vector<int> container);
void print_after(std::vector<int> container);

#endif