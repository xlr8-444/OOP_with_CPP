/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:55:42 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/14 10:08:54 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string WeaponType) : type(WeaponType)
{}

const std::string& Weapon::getType() const {return type;}

void Weapon::setType(const std::string& WeaponType )
{
	type = WeaponType;
}
