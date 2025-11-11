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



class ScavTrap : public ClapTrap {
public :
	ScavTrap(const std::string& name);   // Constructor (calls ClapTrap inside ScavTrap.cpp)
	~ScavTrap();                  // Destructor
	ScavTrap &operator=(const ScavTrap &other);
	ScavTrap(const ScavTrap &other);
	void attack(const std::string& target);
	void guardGate();
};

#endif