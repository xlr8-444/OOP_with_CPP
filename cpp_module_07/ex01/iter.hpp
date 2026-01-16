#ifndef ITER_HPP
#define ITER_HPP

#include "iostream"

template <typename T, typename S>
void iter(T *addr, const S length, void (*f)( T &))
{
    if (!addr)
        return ;
    for (S i = 0; i < length ; i++)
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
    std::cout << "(" << element << ") ";
}

#endif