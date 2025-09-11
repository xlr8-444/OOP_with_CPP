/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:32:02 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 13:05:29 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"


int main()
{
ClapTrap a("Alpha");
FragTrap b("Bravo");

a.attack("enemy1");
b.attack("enemy2");
b.highFivesGuys();
	return 0;
}