/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 08:44:39 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/12 10:13:26 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(const std::string& name){   
	type = name;
	std::cout << type << " created" << std::endl;
}

Animal::~Animal() {
    // optional: message for debugging
    std::cout << type << " destroyed" << std::endl;
}

void Animal::makeSound() const {
    std::cout << "Some sound..." << std::endl;
}

std::string Animal::getType() const {
	return type;
}

Animal::Animal() : type("Animal") {
    std::cout << type << " created" << std::endl;
}