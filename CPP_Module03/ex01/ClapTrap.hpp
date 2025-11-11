/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:31:56 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 12:11:54 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP
#include <iostream>
#include <string>


class ClapTrap {
protected :
	std::string name;
	int hitPoints;  // The amount of health ClapTrap has, if  0 he can't  do nothing 
	int energyPoints; // The amount of energy ClapTrap has to perform actions attack and repairing casts 1 energy point ,if  0 he can't  do nothing 
	int attackDamage; // The amount of damage ClapTrap deals in an attack
public :
	ClapTrap(std::string name);
	~ClapTrap();
	ClapTrap(const ClapTrap &other);
	ClapTrap &operator=(const ClapTrap &other);
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);
};

#endif 