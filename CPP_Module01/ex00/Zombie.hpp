/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 08:27:14 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:10:36 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <unistd.h>


/*
What does a destructor do?
	Automatically called when an object is destroyed
	Used for cleanup - freeing resources, closing files, etc.
	Same name as class but with ~ in front
	No return type and no parameters
destructors become important when you have:
	Dynamic memory allocations
	Open files
	Network connections
	Other resources that need manual cleanup
Constructor = "birth" (setup/initialization)
Destructor = "death" (cleanup/finalization)
*/

class Zombie
{
	private:
		std::string name;
	public:
		void announce( void );
		Zombie(std::string zombieName);    // Parameterized constructor
		~Zombie();                   // Destructor
};

Zombie*	newZombie( std::string name );
void	randomChump( std::string name );

#endif