/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:26:47 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 10:41:32 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip>

int main()
{
	std::string str = "HI THIS IS BRAIN";
	std::string* stringPTR = &str; // Pointer to the string
	std::string& stringREF = str; // Reference to the string
/*
	std::string& stringREF = str;
	A reference is :
		just another name/alias for str. Using stringREF is the same as 
		using str directly (no dereference needed).
		A reference (stringREF) is bound at creation and cannot be changed to another variable.
		So changing stringREF changes str, because they are literally the same variable.
*/
	// Print memory addresses
	std::cout << "• The memory address of the string variable : " << &str << std::endl;
	std::cout << "• The memory address held by stringPTR      : " << stringPTR << std::endl;
	std::cout << "• The memory address held by stringREF      : " << &stringREF << std::endl;

	std::cout << "-------------------------------------------------------------" << std::endl;	
	// Print values
	std::cout << "• Value of str                              : " << str << std::endl;
	std::cout << "• Value pointed by PTR                      : " << *stringPTR << std::endl;
	std::cout << "• Value pointed by REF                      : " << stringREF << std::endl;
}