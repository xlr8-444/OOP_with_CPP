/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 10:59:06 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/12 10:18:52 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iomanip>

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
    Contact contacts[8];
    int count;
    int index;
    bool AskForValidInput(std::string& input, const std::string& fieldName) const;
    bool AddFirstName(std::string& first_name) const;
    bool AddLastName(std::string& last_name) const;
    bool AddNickName(std::string& NickName) const;
    bool AddPhoneNumber(std::string& phone_number) const;
    bool AddDarkestSecret(std::string& darkest_secret) const;
    std::string AddDots(std::string str) const;
public:
    PhoneBook();
    bool AddContact();
    bool searchContacts() const;
};

bool IsPrintable(const std::string& str);

#endif