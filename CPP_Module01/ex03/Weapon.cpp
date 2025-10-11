/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:55:42 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:16:53 by mouarar          ###   ########.fr       */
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

Weapon::Weapon(std::string WeaponType)
{
	type = WeaponType;
}

/*
In summary, the `const` at the start protects the returned data from modification
while the `const` at the end ensures that the method does not modify the object itself.
*/

const std::string& Weapon::getType() const
{
	return type;
}

void Weapon::setType(const std::string& WeaponType )
{
	type = WeaponType;
}
