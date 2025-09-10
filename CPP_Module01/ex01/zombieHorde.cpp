/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 09:44:26 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:25:01 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
	if (N <= 0)
		return NULL;
    Zombie* horde = new(std::nothrow) Zombie[N]; // This makes one big continuous block of memory that holds N Zombies.
    if (horde == nullptr)
    {
        std::cout << "Memory allocation failed!" << std::endl;
        return NULL;
    }
    for (int i = 0; i < N; i++)
	    horde[i].setName(name);
    return horde;
}