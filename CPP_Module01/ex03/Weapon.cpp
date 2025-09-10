/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:55:42 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 12:42:16 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
/* 
The const at the end of getType()
	This means the function doesn't modify the object
*/

Weapon::~Weapon()
{

}

Weapon::Weapon(std::string type)
{
	this->type = type;
}

/*
In summary, the `const` at the start protects the returned data from modification
while the `const` at the end ensures that the method does not modify the object itself.
*/

const std::string& Weapon::getType() const
{
	return this->type;
}

void Weapon::setType(const std::string& type )
{
	this->type = type;
}
