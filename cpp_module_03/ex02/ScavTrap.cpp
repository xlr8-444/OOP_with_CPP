/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 10:22:00 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 13:00:06 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"


#include "ScavTrap.hpp"

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other) {
	std::cout << "ScavTrap copy constructor called" << "\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other) {
	std::cout << "ScavTrap copy assignment operator called" << "\n";
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name) {
	hitPoints = 100;
	energyPoints = 50;
	attackDamage = 20;
	std::cout << "ScavTrap " << name << " has been created!"  << "\n";
}

ScavTrap::~ScavTrap() {
	std::cout << "ScavTrap " << name << " has been destroyed!" << "\n";
}

void ScavTrap::guardGate() {
	std::cout << "ScavTrap " << name << " is now in Gate keeper mode." << "\n";
}

void ScavTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		energyPoints--;
		if (energyPoints < 0)
	    	energyPoints = 0;
		std::cout << "ScavTrap " << name << " attacks  " << target <<  ", causing " << attackDamage << " points of damage!"<< "\n";
	}
	else if (energyPoints == 0)
		std::cout << "ScavTrap " << name << " cannot attack, no energy points left!" << "\n";
	else
		std::cout  << "ScavTrap " << name << " cannot attack, no hit points left!" << "\n";
}
