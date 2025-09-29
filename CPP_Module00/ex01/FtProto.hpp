/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FtProto.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:21:26 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 08:25:14 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FTPROTO_HPP
# define FTPROTO_HPP

# include "./Contact.hpp"

bool addFirstName(std::string& first_name);
bool addLastName(std::string& last_name);
bool addNickname(std::string& nickname);
bool addPhoneNumber(std::string& phone_number);
bool addDarkestSecret(std::string& darkest_secret);
bool AskForValidInput(std::string& input, const std::string& fieldName);
bool isPrintable(const std::string& str);
#endif