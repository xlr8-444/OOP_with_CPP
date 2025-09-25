/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/12 11:45:00 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/21 10:55:16 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
/*
The << operator is called the stream insertion operator
*/
std::string ToUpperCase(std::string str)
{
	for(size_t i = 0; i < str.length(); i++)
		str[i] = std::toupper(str[i]);
	return (str);
}

int main (int ac, char **av)
{
	if (ac > 1)
	{
		int i = 1;
		while(i < ac)
		{
			std::string input = av[i];
			input = ToUpperCase(input);
			std:: cout << input;
			i++;
		}
		std:: cout << "\n";
		return (0);
	}
	std:: cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << "\n";
	return (1);
}
