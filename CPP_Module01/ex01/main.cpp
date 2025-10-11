/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:09:04 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/08 09:08:56 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int N = 5; // Number of zombies in the horde
	Zombie* horde = zombieHorde(N, "FOO"); // Create a horde of N zombies named "FOO"
	if (horde == NULL)
	{
		std::cout << "Memory allocation failed!" << std::endl;
		return 1; // Exit if memory allocation failed
	}
	for (int i = 0; i < N; i++)
		horde[i].announce(); // Each zombie announces itself
	delete[] horde; // Free the memory allocated for the horde
	return (0);
}