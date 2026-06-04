#ifndef PMERGEME_HPP
#define PMERGEME_HPP


#include <iostream>
#include <sys/time.h>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <vector>
#include <list>
#include <climits>
#include <algorithm>
#include <deque>
class PmergeMe {
    private :
        clock_t start;
        clock_t end;
        std::vector<int> vec;
        std::deque<int> deq;
    public :
        PmergeMe(char **av, int ac);
        PmergeMe(const PmergeMe &other);
        PmergeMe &operator=(const PmergeMe &other);
        ~PmergeMe();
        bool check_valid_input(std::string str);
        void vector_merge_sort(std::vector<int> &vec);
        // void deque_merge_sort(std::deque<int> &deq);

};
template <typename T>
void printer(const T container, std::string status);

#endif