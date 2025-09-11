/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AddInfo.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:20:19 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 08:23:29 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

bool AskForValidInput(std::string& input, const std::string& fieldName)
{
    if (input.empty())
    {
        std::cout << Color::RED << "Please enter a valid " << Color::YELLOW 
                  << fieldName << Color::RED << " : " << Color::RESET;
        std::getline(std::cin, input);
        if (std::cin.eof()) {
            return false;
        }
    }
    return (true);
}

bool addFirstName(std::string& first_name)
{
    std::cout << Color::CYAN << "Enter the first_name : " << Color::RESET;
    std::getline(std::cin, first_name);
    if (std::cin.eof()) {
        std::cout << std::endl; // To move to the next line after EOF
        return false;
    }
    return AskForValidInput(first_name, "first name");
}

bool addLastName(std::string& last_name)
{
    std::cout << Color::CYAN << "Enter last_name : " << Color::RESET;
    std::getline(std::cin, last_name);
    if (std::cin.eof()) {
        std::cout << std::endl; // To move to the next line after EOF
        return false;
    }
    return AskForValidInput(last_name, "last name");
}

bool addNickname(std::string& nickname)
{
    std::cout << Color::CYAN << "Enter nickname : " << Color::RESET;
    std::getline(std::cin, nickname);
    if (std::cin.eof()) {
        std::cout << std::endl; // To move to the next line after EOF
        return false;
    }
    return AskForValidInput(nickname, "nickname");
}
bool addPhoneNumber(std::string& phone_number)
{
    std::cout << Color::CYAN << "Enter phone_number : " << Color::RESET;
    std::getline(std::cin, phone_number);
    if (std::cin.eof()) {
        std::cout << std::endl; // To move to the next line after EOF
        return false;
    }
    return AskForValidInput(phone_number, "phone number");
}

bool addDarkestSecret(std::string& darkest_secret)
{
    std::cout << Color::CYAN << "Enter the darkest_secret : " << Color::RESET;
    std::getline(std::cin, darkest_secret);
    if (std::cin.eof()) {
        std::cout << std::endl; // To move to the next line after EOF
        return false;
    }
    return AskForValidInput(darkest_secret, "darkest secret");
}