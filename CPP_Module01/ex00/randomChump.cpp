/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randomChump.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 08:59:57 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 09:34:53 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void randomChump(std::string name)
{
	Zombie z(name); // Create a Zombie object on the stack
	z.announce();   // Call the announce method
}

// When the function ends, the Zombie object goes out of scope and is 
//automatically destroyed (no need for delete)