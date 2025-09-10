/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 13:06:41 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/10 14:04:53 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "head.hpp"

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "Error: Invalid number of arguments." << std::endl;
		return 1;
	}
	std::string fileName = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];
	if (s1.empty() || s2.empty() || fileName.empty())
	{
		std::cout << "Error: Arguments cannot be empty." << std::endl;
		return 1;
	}
	std::ifstream input(fileName.c_str());
	if (!input)
	{
		std::cout << "Error: Could not open file " << fileName << std::endl;
		return 1;
	}
	std::ofstream output((fileName + ".replace").c_str());
	if (!output) {
	    std::cerr << "Error: could not create output file\n";
	    return 1;
	}
	std::string str;
	while(std::getline(input, str))
	{
		size_t pos = 0;
		while ((pos = str.find(s1, pos)) != std::string::npos)
		{
			str.erase(pos, s1.length());
			str.insert(pos, s2);
			pos += s2.length();
		}
		if (!input.eof())
			output << str << std::endl;
		else
			output << str ;
	}
	input.close();
	output.close();
	return 0;
}