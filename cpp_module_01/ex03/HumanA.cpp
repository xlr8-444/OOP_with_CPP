/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 11:23:08 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/14 10:21:10 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

void HumanA::attack() const
{
	std::cout << name << " attacks with their " << weapon.getType() << "\n";
}

HumanA::HumanA(const std::string& n, Weapon& w) : name(n), weapon(w)
{
}