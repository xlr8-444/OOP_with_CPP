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
    std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
    std::cout << "Cat copy constructor called" << '\n';
}

Cat &Cat::operator=(const Cat &other){
    std::cout << "Cat copy assignment operator called" << "\n";
    if (this != &other)
        Animal::operator=(other);
    return (*this);
}

void Cat::makeSound() const {
	std::cout << "meaow! meaow! i'm " << type << std::endl;
}

Cat::~Cat() {
    std::cout << "Cat type " << type << " was destroyed" << std::endl;
}
