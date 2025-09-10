/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:55:42 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:55:42 by mouarar          ###   ########.fr       */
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

const std::string& Weapon::getType() const
{
	return this->type;
}

void Weapon::setType(const std::string& type )
{
	this->type = type;
}
