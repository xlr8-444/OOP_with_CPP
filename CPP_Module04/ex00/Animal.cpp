
#include "Animal.hpp"

Animal::Animal() {
    type = "Animal";
    std::cout << "Animal default constructor called " << std::endl;
}

Animal::Animal(const std::string& name) : type(name){
    std::cout << "Animal parameterized constructor for " << type << " called" << std::endl;
}

Animal::Animal(const Animal &other)
{
    std::cout << "Animal copy constructor called" << '\n';
    *this = other;
}

Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Animal copy assignment operator called" << "\n";
    if (this != &other)
        this->type = other.type;
    return *this;
}

Animal::~Animal() {
    std::cout << type << " has been destroyed" << std::endl;
}

void Animal::makeSound() const {
    std::cout << "Sound..." << std::endl;
}

std::string Animal::getType() const {
	return type;
}
