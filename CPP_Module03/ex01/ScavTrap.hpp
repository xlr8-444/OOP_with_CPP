/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 10:21:57 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 12:13:37 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP
#include "ClapTrap.hpp"


/*
: public ClapTrap → makes ScavTrap a derived class of ClapTrap.
using ClapTrap::ClapTrap; → lets ScavTrap use the same constructor(s) as ClapTrap
using ClapTrap::~ClapTrap; → makes ScavTrap automatically use ClapTrap’s destructor.
but // Destructor is automatically inherited, no need to declare it
*/
class ScavTrap : public ClapTrap {
public :
	ScavTrap(const std::string& name);   // Constructor (calls ClapTrap inside ScavTrap.cpp)
	~ScavTrap();                  // Destructor
	void attack(const std::string& target);
	void guardGate();
};

#endif