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

// Dog::Dog(const std::string& name) : Animal(name) {
//     std::cout << "Dog " << type << " was born" << std::endl;
// }

void Dog::makeSound() const {
    std::cout << "Woof! Woof! i'm " << type << std::endl;
}

Dog::~Dog() {
    std::cout << type << " dead" << std::endl;
}

Dog::Dog() : Animal("Dog") {
    std::cout << type << " was born" << std::endl;
}
