/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:31:59 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 12:59:55 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
	*this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->name = other.name;
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0) {
    std::cout << "ClapTrap " << name << " has been created!" << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << name << " has been destroyed!" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		energyPoints--;
		if (energyPoints < 0)
	    	energyPoints = 0;
		std::cout << "ClapTrap "  << name << " attacks "  << target <<  ", causing "  << attackDamage << " points of damage!" << std::endl;
    }
    else  if (energyPoints == 0)
		std::cout << "ClapTrap " << name << " cannot attack he has no energy points left!" << std::endl;
    else if (hitPoints == 0)
		std::cout << "ClapTrap " << name << " cannot attack he has no hit points left!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		hitPoints -= amount;
		if (hitPoints < 0)
	    	hitPoints = 0;
		std::cout << "ClapTrap "  << name << " takes "  << amount << " points of damage." << '\n' << "Remaining hit points are : " << hitPoints << std::endl;
    }
    else
		std::cout << "ClapTrap " << name << " can't take damage" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		energyPoints--;
		if (energyPoints < 0)
	    	energyPoints = 0;
		hitPoints += amount;
		std::cout << "ClapTrap "  << name << " is repaired by "  << amount << " points." << '\n' << "Remaining hit points are : "  << hitPoints << std::endl;
    }
    else if (energyPoints == 0)
		std::cout << "ClapTrap " << name << " cannot be repaired he has no energy points left!" << std::endl;
    else if (hitPoints == 0)
		std::cout << "ClapTrap " << name << " cannot be repaired he has no hit points left!" << std::endl;
}
