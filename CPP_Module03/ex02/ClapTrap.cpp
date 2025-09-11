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

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0) {
    std::cout << BROWN << "ClapTrap " << RESET << name << BROWN << " has been created!" << RESET << std::endl;
}

ClapTrap::~ClapTrap() {
    std::cout << PURPLE << "ClapTrap " << RESET << name <<  PURPLE << " has been destroyed!" << RESET << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
	energyPoints--;
	std::cout << BLUE << "ClapTrap " << RESET << name << BLUE << " attacks " << RESET << target << BLUE 
	<<  ", causing " << RESET << attackDamage << BLUE << " points of damage!" << RESET<< std::endl;
    }
    else  if (energyPoints == 0)
	std::cout << YELLOW << "ClapTrap " << RESET << name << YELLOW << " cannot attack he has no energy points left!" << RESET << std::endl;
    else
	std::cout << YELLOW << "ClapTrap " << RESET << name << YELLOW << " cannot attack he has no hit points left!" << RESET << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints > 0)
    {
	hitPoints -= amount;
	if (hitPoints < 0)
	    hitPoints = 0;
	std::cout << RED << "ClapTrap " << RESET << name << RED << " takes " << RESET << amount << RED << " points of damage."<< '\n' 
		<< "Remaining hit points are : " RESET << hitPoints << std::endl;
    }
    else
	std::cout << YELLOW << "ClapTrap " << RESET << name <<  YELLOW << " can't take more damage he has 0 hit points left!" << RESET << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (energyPoints > 0 && hitPoints > 0)
    {
	energyPoints--;
	hitPoints += amount;
	std::cout <<  GREEN << "ClapTrap " << RESET << name <<  GREEN << " is repaired by " << RESET << amount << GREEN  << " points."
		<< '\n' << "Remaining hit points are : " << RESET << hitPoints << std::endl;
    }
    else if (energyPoints == 0)
	std::cout << YELLOW << "ClapTrap " << RESET << name << YELLOW << " cannot be repaired he has no energy points left!" << RESET<< std::endl;
    else
	std::cout << YELLOW << "ClapTrap " << RESET << name << YELLOW << " cannot be repaired he has no hit points left!" << RESET << std::endl;
}
