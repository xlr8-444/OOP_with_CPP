/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 11:39:31 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/09 11:46:21 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>
# include <string>

class Contact {
private:
    std::string firstName;
    std::string lastName;
    std::string nickname;
    std::string phoneNumber;
    std::string darkestSecret;

public:
    // Function to fill contact info
    void setContact(std::string f, std::string l, std::string n, std::string p, std::string d);

    // Function to display full info
    void displayContact() const;

    // Functions to get specific fields (for the SEARCH list)
    std::string getFirstName() const;
    std::string getLastName() const;
    std::string getNickname() const;
};

#endif