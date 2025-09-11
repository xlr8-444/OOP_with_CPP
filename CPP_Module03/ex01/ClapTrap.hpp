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

#define RED "\033[0;31m"
#define GREEN "\033[0;32m"
#define YELLOW "\033[0;33m"
#define BLUE "\033[0;34m"
#define PURPLE "\033[0;35m"
#define CYAN "\033[0;36m"
#define BROWN "\033[0;33m"
#define RESET "\033[0m"

class ClapTrap {
protected :
	std::string name;
	int hitPoints;  // The amount of health ClapTrap has, if  0 he can't  do nothing 
	int energyPoints; // The amount of energy ClapTrap has to perform actions attack and repairing casts 1 energy point ,if  0 he can't  do nothing 
	int attackDamage; // The amount of damage ClapTrap deals in an attack
public :
	ClapTrap(std::string name);
	~ClapTrap();
	void attack(const std::string& target);
	void takeDamage(unsigned int amount);
	void beRepaired(unsigned int amount);	
};

#endif 