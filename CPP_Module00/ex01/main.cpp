/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:13:47 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/05 10:48:26 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

int main()
{
    	PhoneBook phoneBook;
	std::string command;
	while (1)
	{
		std:: cout << "enter your commands->> (ADD, SEARCH, EXIT) : ";
		if (!std::getline(std::cin, command))
			return 1;
		if (!isPrintable(command))
		{
			std::cout << Color::RED << "Invalid command" << Color::RESET << "\n";
			continue;
		}
        	if (command == "ADD") {
        	    if (!phoneBook.addContact())
			return 1;
        	} else if (command == "SEARCH") {
        	    if (!phoneBook.searchContacts())
		    	return 1;
        	} else if (command == "EXIT") {
        	    	std:: cout << Color::GREEN << "Goodbye!" << Color::RESET << "\n"; return 0;
        	}
		else
			std:: cout << Color::RED << "Invalid command" << Color::RESET << "\n";
	}
	return 0;
}
