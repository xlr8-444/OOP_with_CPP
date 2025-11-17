/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 08:37:48 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/13 08:40:47 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat") {
    std::cout << "WrongCat default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other) {
    std::cout << "WrongCat copy constructor called" << '\n';
}

WrongCat::~WrongCat() {
    std::cout << type << " destroyed" << std::endl;
}

void WrongCat::makeSound() const {
    std::cout << type << " said wrong meaow!" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other) {
    std::cout << "WrongCat copy assignment operator called" << "\n";
    if (this != &other)
        WrongAnimal::operator=(other);
    return (*this);
}

