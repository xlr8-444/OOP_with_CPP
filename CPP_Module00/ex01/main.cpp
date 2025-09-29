/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:13:47 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/22 09:37:04 by mouarar          ###   ########.fr       */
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
			std::getline(std::cin, command);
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
        	    	std:: cout << Color::GREEN << "Goodbye!" << Color::RESET << std:: endl; return 0;
        	} else if (std::cin.eof()) { // Handle EOF (Ctrl+D)
        	    return 1;
        	}
			else
				std:: cout << Color::RED << "Invalid command" << Color::RESET << std:: endl;
	}
	return 0;
}