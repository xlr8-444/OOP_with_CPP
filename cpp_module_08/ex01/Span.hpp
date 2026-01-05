#ifndef SPAM_H
#define SPAM_H

#include <stdexcept>
#include <exception>
#include <vector>
#include <iostream>
#include <ostream>
#include <algorithm>
#include <climits>

class Span {
private : 
    std::vector<int> nums;
    unsigned int element_size;
public :
    Span();
    Span(unsigned int size);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    void addNumber(int numToAdd);
    int shortestSpan();
    int longestSpan();
};

#endif