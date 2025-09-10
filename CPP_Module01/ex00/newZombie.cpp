/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 08:31:15 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:01:54 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
/*
this function creates a new Zombie object on the heap using the new keyword,
Objects created with new must be manually freed using delete to avoid memory leaks.
new Zombie(name) calls the constructor of the Zombie class, passing the name parameter to it.
the constructor is responsible for initializing the Zombie object, including setting its name attribute.


A constructor is a special function that automatically runs when you create an object
Think of it as the "setup function" for your object.
Key characteristics:
	Has the same name as the class (in your case, Zombie)
	No return type (not even void)
	Automatically called when an object is created
	Used to initialize the object's data
*/
Zombie* newZombie( std::string name )
{
	Zombie* z = new(std::nothrow) Zombie(name); // Use nothrow to handle memory allocation failure
	if (z == nullptr)
	{
		std::cout << "Memory allocation failed!" << std::endl;
		return NULL;
	}
	return z;
}
