/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:13:47 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/12 09:57:38 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

bool IsPrintable(const std::string& str) {
	for (size_t i = 0; i < str.length(); i++) {
		if (!std::isprint((int)str[i])) {
			return false;
		}
	}
	return true;
}

int main()
{
    	PhoneBook phoneBook;
	std::string command;
	while (1)
	{
		std:: cout << "enter your commands->> (ADD, SEARCH, EXIT) : ";
		if (!std::getline(std::cin, command))
			return 1;
		if (!IsPrintable(command))
		{
			std::cout << Color::RED << "Invalid command" << Color::RESET << "\n";
			continue;
		}
        	if (command == "ADD") {
        	    if (!phoneBook.AddContact())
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
