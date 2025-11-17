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
    brain = new Brain();
    std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
    brain = new Brain(*other.brain);
    std::cout << "Dog copy constructor called" << '\n';
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << "\n";
    if (this != &other)
    {
        Animal::operator=(other);
        if (brain)
            delete brain;
        brain = new Brain(*other.brain);
    }
    return (*this);
}

void Dog::makeSound() const {
    std::cout << type << " said Woof! Woof!" << std::endl;
}

Dog::~Dog() {
    delete brain;
    std::cout << type << " destroyed" << std::endl;
}

void Dog::setIdea(int idx, const std::string &idea)
{
    if (idx < 0 || idx >= 100) return;
    brain->setIdea(idx, idea);
}

std::string Dog::getIdea(int idx) const
{
    if (idx < 0 || idx >= 100) return std::string();
    return brain->getIdea(idx);
}
