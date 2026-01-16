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
    T &operator[](unsigned int index) ;
    const T &operator[](unsigned int index) const;
    unsigned int size() const;
};
#include "Array.tpp"


#endif