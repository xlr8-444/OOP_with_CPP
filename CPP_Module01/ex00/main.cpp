/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 09:06:45 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:02:05 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	Zombie* z = newZombie("HeapZombie");
	if (z == NULL)
		return 1; // Exit if memory allocation failed
	z->announce();
	delete z; // Free the memory allocated for the heap zombie
	std::string StackZombie = "StackZombie";
	randomChump(StackZombie);
	return 0;
}