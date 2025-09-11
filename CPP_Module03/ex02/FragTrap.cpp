/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 12:51:07 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 13:07:00 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
	std::cout << BROWN << "FragTrap " << RESET << name << BROWN << " has been created!" << RESET << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << PURPLE << "FragTrap " << RESET << name <<  PURPLE << " has been destroyed!" << RESET << std::endl;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << GREEN << "FragTrap " << RESET << name <<  GREEN << " is requesting a high five!" << RESET << std::endl;
}
