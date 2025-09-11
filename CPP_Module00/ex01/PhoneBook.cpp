/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/13 09:06:49 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 08:46:14 by mouarar          ###   ########.fr       */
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
    std::cout << "First Name: " << firstName << std::endl;
    std::cout << "Last Name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickname << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Darkest Secret: " << darkestSecret << std::endl;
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
    
    std::string first_name, last_name, nickname, phone_number, darkest_secret;
    if (!addFirstName(first_name) || !addLastName(last_name) || !addNickname(nickname) \
        || !addPhoneNumber(phone_number) || !addDarkestSecret(darkest_secret))
        return false;
    contacts[index].setContact(first_name, last_name, nickname, phone_number, darkest_secret);
    index = (index + 1) % 8;
    std::cout << Color::GREEN << "Contact added successfully!" << Color::RESET << std::endl;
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
        std::cout << Color::CYAN << "PhoneBook is empty." <<  Color::RESET <<  std::endl;
        return true;
    }
    // Print table
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First Name" << "|"
              << std::setw(10) << "Last Name" << "|"
              << std::setw(10) << "Nickname" << std::endl;

    for (int i = 0; i < count; i++) {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << formatField(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getLastName()) << "|"
                  << std::setw(10) << formatField(contacts[i].getNickname()) << std::endl;
    }

    std::cout << "Enter index to view details: ";
    if (std::cin.eof()) {
        return false;
    }
    int idx;
    if (!(std::cin >> idx)) {
        if (std::cin.eof()) {
            return false;
        }
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        std::cout << Color::CYAN << "Invalid input." <<  Color::RESET <<  std::endl;
        return true;
    }
    std::cin.ignore();

    if (idx < 0 || idx >= count) {
        std::cout << Color::CYAN << "Index out of range." <<  Color::RESET <<  std::endl;
        
    } else {
        contacts[idx].displayContact();
    }
    return (true);
}
