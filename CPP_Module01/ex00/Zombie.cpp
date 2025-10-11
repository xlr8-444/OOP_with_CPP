/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 08:58:18 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:08:28 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::~Zombie()
{
    std::cout << name << " is destroyed." << std::endl;
}

/*
this is a pointer that points to the current object.
Every object has access to its own address through this.
*/

Zombie::Zombie(std::string zombieName)
{
    name = zombieName;
    std::cout << name << " is created." << std::endl;
}

void Zombie::announce( void )
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
