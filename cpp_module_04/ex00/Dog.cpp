
#include "Dog.hpp"

Dog::Dog() : Animal("Dog") {
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
    std::cout << "Dog copy constructor called" << '\n';
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << "\n";
    if (this != &other)
        Animal::operator=(other);
    return (*this);
}

void Dog::makeSound() const {
    std::cout << type <<" said Woof! Woof!" << std::endl;
}

Dog::~Dog() {
    std::cout << type << " destroyed" << std::endl;
}

