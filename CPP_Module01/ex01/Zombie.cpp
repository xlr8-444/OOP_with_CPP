/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 09:42:38 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:10:19 by mouarar          ###   ########.fr       */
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

void Zombie::setName(std::string zombieName)
{
    name = zombieName;
}

Zombie::Zombie(std::string name)
{
    std::cout << name << " is created." << std::endl;
}

Zombie::Zombie()
{
    
}

void Zombie::announce( void )
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
