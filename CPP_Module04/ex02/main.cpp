/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 08:28:45 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/13 08:45:32 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	int n = 4;
	Animal *animals[n];
    std::cout << "--- Creating animals ---" << std::endl;
	for (int i = 0; i < n; ++i)
	{
		if (i < (n / 2))
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	std::cout << "--- Deleting animals ---" << std::endl;
	for (int i = 0; i < n; ++i)
		delete animals[i];

	std::cout << "--- Deep/shallow copy test ---" << std::endl;
	Dog dog1;
	dog1.setIdea(0, "Chase the ball");
	Dog dog2 = dog1;
	std::cout << "dog1 idea[0]: " << dog1.getIdea(0) << std::endl;
	std::cout << "dog2 idea[0]: " << dog2.getIdea(0) << std::endl;

	dog1.setIdea(0, "Eat food");
	std::cout << "After modifying dog1:" << std::endl;
	std::cout << "dog1 idea[0]: " << dog1.getIdea(0) << std::endl;
	std::cout << "dog2 idea[0]: " << dog2.getIdea(0) << std::endl;

	return 0;
}
