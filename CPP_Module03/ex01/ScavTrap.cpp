/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 10:22:00 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 12:15:52 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

// Constructor
ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name) {
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << BROWN << "ScavTrap " << RESET << name << BROWN << " has been created!" << RESET << std::endl;
}

// Destructor
ScavTrap::~ScavTrap() {
	std::cout << PURPLE << "ScavTrap " << RESET << name <<  PURPLE << " has been destroyed!" << RESET << std::endl;
}

void ScavTrap::guardGate() {
	std::cout << CYAN << "ScavTrap " << RESET << name << CYAN << " is now in Gate keeper mode." << RESET << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
        	energyPoints--;
		std::cout << BLUE << "ScavTrap " << RESET << name << BLUE << " attacks  " << RESET << target << BLUE 
		<<  ", causing " << RESET << attackDamage << BLUE << " points of damage!" << RESET<< std::endl;
	}
	else if (energyPoints == 0)
	{
		std::cout << YELLOW << "ScavTrap " << RESET << name 
			<< YELLOW << " cannot attack, no energy points left!" << RESET << std::endl;
	} 
	else
	{
		std::cout << YELLOW << "ScavTrap " << RESET << name 
			 << YELLOW << " cannot attack, no hit points left!" << RESET << std::endl;
	}
}
