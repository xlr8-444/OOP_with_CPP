/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:31:59 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 10:19:29 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ClapTrap.hpp"

ClapTrap::ClapTrap(const ClapTrap &other)
{
	std::cout << "ClapTrap copy constructor called" << "\n";
	*this = other;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	std::cout << "ClapTrap copy assignment operator called" << "\n";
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
    std::cout << "ClapTrap " << name << " has been created!" << "\n";
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << name << " has been destroyed!" << "\n";
}

void ClapTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		energyPoints--;
		if (energyPoints < 0)
	    	energyPoints = 0;
		std::cout << "ClapTrap "  << name << " attacks "  << target <<  ", causing "  << attackDamage << " points of damage!" << "\n";
    }
    else  if (energyPoints == 0)
		std::cout << "ClapTrap " << name << " cannot attack he has no energy points left!" << "\n";
    else if (hitPoints == 0)
		std::cout << "ClapTrap " << name << " cannot attack he has no hit points left!" << "\n";
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		hitPoints -= amount;
		if (hitPoints < 0)
	    	hitPoints = 0;
		std::cout << "ClapTrap "  << name << " takes "  << amount << " points of damage." << '\n' << "Remaining hit points are : " << hitPoints << "\n";
    }
    else
		std::cout << "ClapTrap " << name << " can't take damage" << "\n";
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
		energyPoints--;
		if (energyPoints < 0)
	    	energyPoints = 0;
		hitPoints += amount;
		std::cout << "ClapTrap "  << name << " is repaired by "  << amount << " points." << '\n' << "Remaining hit points are : "  << hitPoints << "\n";
    }
    else if (energyPoints == 0)
		std::cout << "ClapTrap " << name << " cannot be repaired he has no energy points left!" << "\n";
    else if (hitPoints == 0)
		std::cout << "ClapTrap " << name << " cannot be repaired he has no hit points left!" << "\n";
}
