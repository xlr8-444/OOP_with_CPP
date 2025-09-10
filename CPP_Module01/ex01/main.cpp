/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:09:04 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:10:45 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int N = 5; // Number of zombies in the horde
	Zombie* horde = zombieHorde(N, "FOO"); // Create a horde of N zombies named "FOO"
	for (int i = 0; i < N; i++)
		horde[i].announce(); // Each zombie announces itself
	delete[] horde; // Free the memory allocated for the horde
	return (0);
}