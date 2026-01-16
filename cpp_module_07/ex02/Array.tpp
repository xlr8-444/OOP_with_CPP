#include "Array.hpp"

template <typename T>
Array<T>::Array() : element_size(0) {
    std::cout << "Default constructor called\n" ;
    element = new T[0]();
}

template <typename T>
Array<T>::Array(unsigned int n) {
    std::cout << "parameterized costructor called\n";
    element = new T[n]();
    element_size = n;
}

template <typename T>
Array<T>::Array(const Array &other) {
    std::cout << "copy constructor called\n" ;
    element = new T[other. element_size]();
    for (unsigned int i = 0; i < other.element_size; i++)
        element[i] = other.element[i];
    element_size = other.element_size;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    std::cout << "copy assigment operator called\n" ;
    if (this != &other)
    {
        delete[] element;
        element = new T[other.element_size]();
        for (unsigned int i = 0; i < other.element_size; i++)
            element[i] = other.element[i];
        element_size = other.element_size;
    }
    return *this;
}

template <typename T>
unsigned int Array<T>::size() const {
    return  element_size;
}

template <typename T>
Array<T>::~Array() {
    std::cout << "destructor called\n" ;
    delete[] element;
}

template <typename T>
T &Array<T>::operator[](unsigned int index) {
    if (index >= element_size)
        throw std::out_of_range("Index out of range");
    return element[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const {
    if (index >= element_size)
        throw std::out_of_range("Index out of range");
    return element[index];
}

