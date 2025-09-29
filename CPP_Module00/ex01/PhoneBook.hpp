/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 11:39:34 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 08:34:43 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP


# include "FtProto.hpp"
# include <iomanip>  // for setw
#include <cstdlib>

namespace Color {
    const std::string RED     = "\033[31m";
    const std::string GREEN   = "\033[32m";
    const std::string YELLOW  = "\033[33m";
    const std::string BLUE    = "\033[34m";
    const std::string MAGENTA = "\033[35m";
    const std::string CYAN    = "\033[36m";
    const std::string RESET   = "\033[0m";
}

class PhoneBook {
private:
    Contact contacts[8];  // fixed array of 8
    int count;            // how many contacts added
    int index;            // current index to replace

public:
    PhoneBook();  // constructor
    bool addContact();    // add a new contact
    bool searchContacts() const;  // list + ask for index
};

#endif