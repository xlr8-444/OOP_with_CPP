#ifndef ITER_HPP
#define ITER_HPP

#include "iostream"

template <typename T>
void iter(T *addr, const size_t length, void (*f)( T &))
{
    if (!addr)
        return ;
    for (size_t i = 0; i < length ; i++)
        f(addr[i]);
}

template <typename T>
void iter(const T *addr, const size_t length, void (*f)(const T &))
{
    if (!addr)
        return ;
    for (size_t i = 0; i < length ; i++)
        f(addr[i]);
}

template <typename T>
void printer(const T &element)
{
    std::cout << "{" << element << "} ";
}

template <typename T>
void printer( T &element)
{
    std::cout << "{" << element << "} ";
}

template <typename T>
void increment(T &element) {
    element++;
}

template <typename T>
void decrement(T &element) {
    element--;
}


#endif