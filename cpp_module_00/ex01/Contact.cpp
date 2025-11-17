/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 09:57:02 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/12 10:04:45 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./PhoneBook.hpp"

void Contact::SetContact(std::string f, std::string l, std::string n, std::string p, std::string d) {
    FirstName = f;
    LastName = l;
    NickName = n;
    PhoneNumber = p;
    DarkestSecret = d;
}

std::string Contact::GetFirstName() const { return FirstName; }
std::string Contact::GetLastName() const { return LastName; }
std::string Contact::GetNickName() const { return NickName; }

void Contact::displayContact() const {
    std::cout << "First Name: " << FirstName << "\n";
    std::cout << "Last Name: " << LastName << "\n";
    std::cout << "NickName: " << NickName << "\n";
    std::cout << "Phone Number: " << PhoneNumber << "\n";
    std::cout << "Darkest Secret: " << DarkestSecret << "\n";
}
