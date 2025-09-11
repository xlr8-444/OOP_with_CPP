/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:32:02 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 10:19:36 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	int damage = 0;
	ClapTrap a("ClapTrap_A");
	ClapTrap b("ClapTrap_B");
	ClapTrap c("ClapTrap_C");
	a.attack("ClapTrap_B");
	b.takeDamage(damage);
	b.attack("ClapTrap_A");
	a.takeDamage(damage);
	c.attack("ClapTrap_A");
	a.takeDamage(damage);
	c.attack("ClapTrap_B");
	b.beRepaired(3);
	a.attack("ClapTrap_C");
	c.takeDamage(damage);
	b.attack("ClapTrap_C");
	c.takeDamage(damage);
	c.beRepaired(9);
	a.beRepaired(3);
	b.beRepaired(4);
	return 0;
}