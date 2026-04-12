#ifndef SPAM_H
#define SPAM_H

#include <stdexcept>
#include <exception>
#include <vector>
#include <list>
#include <deque>
#include <iostream>
#include <ostream>
#include <algorithm>
#include <climits>

class Span {
private : 
    std::vector<int> nums;
    unsigned int max_size;
public :
    Span();
    Span(unsigned int size);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int numToAdd);
    int shortestSpan() const ;
    int longestSpan() const;
    template <typename ET>
    void fillStack(ET start, ET end);
};

template <typename ET>
void Span::fillStack(ET start, ET end) {
    long long int range = std::distance(start, end);
    if (range < 0)
        throw std::out_of_range("invalid iterator range");
    if (range + nums.size() > max_size)
        throw std::out_of_range("container doesn't have enough capacity");
    nums.insert(nums.end(), start, end);
}

#endif