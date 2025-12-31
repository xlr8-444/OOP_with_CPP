#ifndef SERIALiZER_HPP
#define  SERIALiZER_HPP

typedef unsigned long long uintptr_t;

#include <iostream>
#include <string>

#include "Data.hpp"

class Serializer {
private :
    Serializer();
    ~Serializer();
    Serializer(const Serializer &other);
    Serializer &operator=(const Serializer &other);
public :
    static uintptr_t serialize(Data* ptr);
    static Data* deserialize(uintptr_t raw);
};

#endif
