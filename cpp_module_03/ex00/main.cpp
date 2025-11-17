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
	ClapTrap a("ClapTrap_A");
	ClapTrap b("ClapTrap_B");
	a.attack("ClapTrap_B");
	b.attack("ClapTrap_A");
	a.beRepaired(3);
	b.beRepaired(4);
	return 0;
}