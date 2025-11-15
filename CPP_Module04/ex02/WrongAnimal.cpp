/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 08:39:29 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/13 08:46:47 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"
WrongAnimal::WrongAnimal() : type("WrongAnimal"){
    std::cout << "WrongAnimal Default constructor called" << std::endl;
}

WrongAnimal::~WrongAnimal() {
    std::cout << "WrongAnimal Destructor called" << std::endl;
}
void WrongAnimal::makeSound() const {
    std::cout << "WrongAnimal makes sound" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) {
    std::cout << "WrongAnimal copy constructor called" << '\n';
    *this = other;
}

WrongAnimal::WrongAnimal(const std::string& name) : type(name) {
    std::cout << "WrongAnimal parameterized constructor for " << type << " called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) {
    std::cout << "WrongAnimal copy assignment operator called" << "\n";
    if (this != &other)
        this->type = other.type;
    return (*this);
}

std::string WrongAnimal::getType() const {
    return type;
}
