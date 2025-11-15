/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 08:39:11 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/12 10:14:34 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat") {
    brain = new Brain();
    std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
    brain = new Brain(*other.brain);
    std::cout << "Cat copy constructor called" << '\n';
}

Cat &Cat::operator=(const Cat &other) {
    std::cout << "Cat copy assignment operator called" << "\n";
    if (this != &other)
    {
        Animal::operator=(other);
        if (brain)
            delete brain;
        brain = new Brain(*other.brain);
    }
    return (*this);
}

void Cat::makeSound() const {
	std::cout  << type << " said meaow! meaow!" << std::endl;
}

Cat::~Cat() {
    delete brain;
    std::cout << type << " destroyed" << std::endl;
}
