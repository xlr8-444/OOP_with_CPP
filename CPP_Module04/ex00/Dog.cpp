/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 08:33:04 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/12 10:58:21 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") {
    std::cout << type << " was created" << std::endl;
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
    std::cout << "Woof! Woof! i'm " << type << std::endl;
}

Dog::~Dog() {
    std::cout << type << " destroyed" << std::endl;
}

