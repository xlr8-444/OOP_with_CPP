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

// the difference between the vector and deque :
// first one is the way they read data , when you try to read data from those containers the cpu fetch if from 
// ram wich is the slower memory to the cpu cach which is the fastest , and since those containers store data in different ways
// the cpu fetch more data in case it was a vector because the elements are contiguous which is the opposite for deque ,
// cuz it store the data in blocks of memory pointed to by a map of pointers , and since the cpu cash when he try to fetch the date
// he store 64bytes in to the cash , the vector will be faster case of the way it store it's data.

class PmergeMe
{
private:
    struct timeval start;
    struct timeval end;
    std::vector<int> vec;
    std::deque<int> deq;

public:
    PmergeMe();
    PmergeMe(const PmergeMe &other);
    PmergeMe &operator=(const PmergeMe &other);
    ~PmergeMe();
    void sort(char **av, int ac);
    bool check_valid_input(std::string str);
    void vector_merge_sort(std::vector<int> &vec);
    void deque_merge_sort(std::deque<int> &deq);
    void printer(std::vector<int> vec);

};

#endif