/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:06:49 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/12 10:18:45 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

PhoneBook::PhoneBook() : count(0), index(0) {}

bool PhoneBook::AskForValidInput(std::string& input,const std::string& fieldName) const
{
    while (input.empty() || !IsPrintable(input))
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

bool PhoneBook::AddFirstName(std::string& first_name) const 
{
    std::cout << Color::CYAN << "Enter the first_name : " << Color::RESET;
    std::getline(std::cin, first_name);
    if (std::cin.eof()) {
        return false;
    }
    return AskForValidInput(first_name, "first name");
}

bool PhoneBook::AddLastName(std::string& last_name) const 
{
    std::cout << Color::CYAN << "Enter last_name : " << Color::RESET;
    std::getline(std::cin, last_name);
    if (std::cin.eof()) {
        return false;
    }
    return AskForValidInput(last_name, "last name");
}

bool PhoneBook::AddNickName(std::string& NickName) const 
{
    std::cout << Color::CYAN << "Enter NickName : " << Color::RESET;
    std::getline(std::cin, NickName);
    if (std::cin.eof()) {
        return false;
    }
    return AskForValidInput(NickName, "NickName");
}
bool PhoneBook::AddPhoneNumber(std::string& phone_number) const 
{
    std::cout << Color::CYAN << "Enter phone_number : " << Color::RESET;
    std::getline(std::cin, phone_number);
    if (std::cin.eof()) {
        return false;
    }
    return AskForValidInput(phone_number, "phone number");
}

bool PhoneBook::AddDarkestSecret(std::string& darkest_secret) const 
{
    std::cout << Color::CYAN << "Enter the darkest_secret : " << Color::RESET;
    std::getline(std::cin, darkest_secret);
    if (std::cin.eof()) {
        return false;
    }
    return AskForValidInput(darkest_secret, "darkest secret");
}

bool PhoneBook::AddContact()
{ 
    std::string FirstName, LastName, NickName, PhoneNumber, DarkestSecret;
    if (!AddFirstName(FirstName) || !AddLastName(LastName) || !AddNickName(NickName) \
        || !AddPhoneNumber(PhoneNumber) || !AddDarkestSecret(DarkestSecret))
        return false;
    contacts[index].SetContact(FirstName, LastName, NickName, PhoneNumber, DarkestSecret);
    index = (index + 1) % 8;
    std::cout << Color::GREEN << "Contact added successfully!" << Color::RESET << "\n";
    if (count < 8)
        count++;
    return true;
}

std::string PhoneBook::AddDots(std::string str) const {
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

bool PhoneBook::searchContacts() const {
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "NickName" << "\n";
    if (count == 0) {
        std::cout << "\n" << Color::CYAN << "PhoneBook is empty." <<  Color::RESET <<  "\n";
        return true;
    }
    for (int i = 0; i < count; i++) {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << AddDots(contacts[i].GetFirstName()) << "|"
                  << std::setw(10) << AddDots(contacts[i].GetLastName()) << "|"
                  << std::setw(10) << AddDots(contacts[i].GetNickName()) << "\n";
    }
    std::cout << "Enter index to view details (0 <= index < " << count << "): ";
    std::string input;
    if (!std::getline(std::cin, input)) {
        return false;
    }
    if (input.empty()) {
        std::cout << Color::CYAN << "Invalid input." << Color::RESET << "\n";
        return true;
    }
    int idx = 0;
    bool IsValid = true;
    
    for (size_t i = 0; i < input.length(); i++) {
        if (!std::isdigit(input[i])) {
            IsValid = false;
            break;
        }
    }
    if (IsValid && !input.empty()) {
        if (input.length() > 1)
        {
            std::cout << Color::CYAN << "Invalid input." <<  Color::RESET <<  "\n";  
            return true;
        }
        idx = input[0] - '0';
    }
    else {
        std::cout << Color::CYAN << "Invalid input." << Color::RESET << "\n";
        return true;
    }
    if (idx >= count) {
        std::cout << Color::CYAN << "Invalid input." <<  Color::RESET <<  "\n";  
    }
    else {
        contacts[idx].displayContact();
    }
    return (true);
}
