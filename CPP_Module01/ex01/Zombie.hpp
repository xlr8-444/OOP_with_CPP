/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 09:42:58 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:11:19 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <iostream>
#include <string>
#include <iomanip>

class Zombie
{
	private:
		std::string name;
	public:
		void announce( void );
		void setName(std::string zombieName);
		Zombie();
		Zombie(std::string name);    // Parameterized constructor
		~Zombie();                   // Destructor
};

Zombie* zombieHorde( int N, std::string name);

#endif