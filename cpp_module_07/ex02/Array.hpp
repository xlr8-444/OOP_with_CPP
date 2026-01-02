#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <exception>

template <typename T>
class Array {
private :
    T *element;
    unsigned int element_size;
public : 
    Array();
    ~Array();
    Array(unsigned int n);
    Array(const Array &other);
    Array &operator=(const Array &other);
    T &operator[](unsigned int index);
    unsigned int size();
};

#include "Array.tpp"


#endif