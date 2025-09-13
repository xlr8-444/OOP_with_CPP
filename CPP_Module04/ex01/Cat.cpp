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

// Cat::Cat(const std::string& name) : Animal(name) {
//     std::cout << "Cat " << type << " was born" << std::endl;
// }

void Cat::makeSound() const {
	std::cout << "meaow! meaow! i'm " << type << std::endl;
}

Cat::~Cat() {
    std::cout << type << " dead" << std::endl;
}

Cat::Cat() : Animal("Cat") {
    std::cout << type << " was born" << std::endl;
}