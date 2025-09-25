/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:06:49 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/22 10:08:27 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

/*
This is the constructor of the PhoneBook class.
    It has the same name as the class (PhoneBook).
    It has no return type (not even void).
    It runs automatically when you create an object of the class.
*/
PhoneBook::PhoneBook() {
    count = 0;
    index = 0;
}

/*
setContact is a member function of the Contact class.
It sets the details of a contact with the date we pass to it.
*/
void Contact::setContact(std::string f, std::string l, std::string n, std::string p, std::string d) {
    firstName = f;
    lastName = l;
    nickname = n;
    phoneNumber = p;
    darkestSecret = d;
}


void Contact::displayContact() const {
    std::cout << "First Name: " << firstName << "\n";
    std::cout << "Last Name: " << lastName << "\n";
    std::cout << "Nickname: " << nickname << "\n";
    std::cout << "Phone Number: " << phoneNumber << "\n";
    std::cout << "Darkest Secret: " << darkestSecret << "\n";
}




std::string Contact::getFirstName() const { return firstName; }
std::string Contact::getLastName() const { return lastName; }
std::string Contact::getNickname() const { return nickname; }




// / PhoneBook:: means "this belongs to PhoneBook class"
// this function called a member function of the PhoneBook class and it 
// can access ALL parts of their own class - both private and public.
// These functions have names:
//          Member functions = functions that belong to a class
//          Methods = another name for member functions (same thing)
bool PhoneBook::addContact()
{ 
    std::string firstName, lastName, nickName, phoneNumber, darkestSecret;
    if (!addFirstName(firstName) || !addLastName(lastName) || !addNickname(nickName) \
        || !addPhoneNumber(phoneNumber) || !addDarkestSecret(darkestSecret))
        return false;
    contacts[index].setContact(firstName, lastName, nickName, phoneNumber, darkestSecret);
    index = (index + 1) % 8;
    std::cout << Color::GREEN << "Contact added successfully!" << Color::RESET << "\n";
    if (count < 8)
        count++;
    return true;
}

static std::string formatField(std::string str) {
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

bool PhoneBook::searchContacts() const {
    if (count == 0) {
        std::cout << Color::CYAN << "PhoneBook is empty." <<  Color::RESET <<  "\n";
        return true;
    }
    // Print table
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << "\n";

    for (int i = 0; i < count; i++) {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << formatField(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getLastName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getNickname()) << "\n";
    }

    std::cout << "Enter index to view details: ";
    std::string input;
    if (!std::getline(std::cin, input)) {
        return false;
    }
    if (input.empty()) {
    std::cout << Color::CYAN << "Invalid input." << Color::RESET << "\n";
    return true;
    }
    int idx = 0;
    bool isValid = true;
    
    for (size_t i = 0; i < input.length(); i++) {
        if (i == 0 && input[i] == '+')
            continue ;
        if (!std::isdigit(input[i])) {
            isValid = false;
            break;
        }
    }
    if (isValid && !input.empty()) {
        if (input.length() > 2)  // check for overflow
        {
            std::cout << Color::CYAN << "Index out of range." <<  Color::RESET <<  "\n";  
            return true;
        }
        idx = std::stoi(input); // convert string to int
    } else {
        std::cout << Color::CYAN << "Invalid input." << Color::RESET << "\n";
        return true;
    }
    if (idx < 0 || idx >= count) {
        std::cout << Color::CYAN << "Index out of range." <<  Color::RESET <<  "\n";  
    } else {
        contacts[idx].displayContact();
    }
    return (true);
}
