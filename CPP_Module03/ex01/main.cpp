/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:32:02 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 12:57:28 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main() {

    ClapTrap clap("clap");

    ScavTrap scav("clap");
    
    clap.attack("target1");
    clap.takeDamage(5);
    clap.beRepaired(3);
    
    scav.attack("target2");        // Uses ScavTrap's attack (overridden)
    scav.takeDamage(30);           // Uses ClapTrap's takeDamage (inherited)
    scav.beRepaired(20);           // Uses ClapTrap's beRepaired (inherited)
    scav.guardGate();              // ScavTrap's unique function
    

    return 0;
}