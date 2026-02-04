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
    std::vector<long long int> nums;
    unsigned int element_size;
public :
    Span();
    Span(unsigned int size);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int numToAdd);
    long long int shortestSpan() const ;
    long long int longestSpan() const;
    template <typename ET>
    void fillStack(ET start, ET end);
    void printer();
};

template <typename ET>
void Span::fillStack(ET start, ET end) {

    size_t range = std::distance(start, end);
    if (range + nums.size() > element_size)
        throw std::out_of_range("container doesn't have enough capacity");
    while (start != end) {
        nums.push_back(*start);
        start++;
    }
}

#endif