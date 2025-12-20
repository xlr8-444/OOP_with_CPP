#include "Serializer.hpp"

Serializer::Serializer() {
    std::cout << "default constructor for Serializer has been called." << std::endl;
}

Serializer::~Serializer() {
    std::cout << "destructor for Serializer has been called." << std::endl;
}

Serializer &Serializer::operator=(const Serializer &other) {
    (void)other;
    std::cout << "copy assigment operator for Serializer has been called." << std::endl;
    return (*this);
}

Serializer::Serializer(const Serializer &other) {
    (void)other;
    std::cout << "copy costructor for Serializer has been called." << std::endl;
}

uintptr_t Serializer::serialize(Data* ptr) {
    uintptr_t value = reinterpret_cast<uintptr_t>(ptr);
    return value;
}

Data* Serializer::deserialize(uintptr_t raw) {
    Data *ptr = reinterpret_cast<Data*>(raw);
    return ptr;
}