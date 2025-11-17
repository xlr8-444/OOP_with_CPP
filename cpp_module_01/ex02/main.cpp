/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 10:26:47 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/14 10:01:13 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip>

int main()
{
	std::string str = "HI THIS IS BRAIN";
	std::string* stringPTR = &str;
	std::string& stringREF = str;

	std::cout << "• The memory address of the string variable : " << &str << "\n";
	std::cout << "• The memory address held by stringPTR      : " << stringPTR << "\n";
	std::cout << "• The memory address held by stringREF      : " << &stringREF << "\n";

	std::cout << "-------------------------------------------------------------" << "\n";	

	std::cout << "• Value of str                              : " << str << "\n";
	std::cout << "• Value pointed by PTR                      : " << *stringPTR << "\n";
	std::cout << "• Value pointed by REF                      : " << stringREF << "\n";
}