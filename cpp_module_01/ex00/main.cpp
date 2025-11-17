/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 09:06:45 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/13 10:25:29 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	Zombie* z = newZombie("HeapZombie");
	if (z == NULL)
	{
		std::cout << "Memory allocation failed!" << "\n";
		return 1;
	}
	z->announce();
	delete z;
	std::string StackZombie = "StackZombie";
	randomChump(StackZombie);
	return 0;
}