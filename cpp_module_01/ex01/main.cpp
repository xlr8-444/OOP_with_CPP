/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:09:04 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/14 09:52:51 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int N = 5;
	Zombie* horde = zombieHorde(N, "FOO");
	if (horde == NULL)
	{
		std::cout << "Memory allocation failed!" << "\n";
		return 1;
	}
	for (int i = 0; i < N; i++)
		horde[i].announce();
	delete[] horde;
	return (0);
}