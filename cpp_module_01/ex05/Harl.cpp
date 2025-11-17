/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:51:32 by mouarar           #+#    #+#             */
/*   Updated: 2025/10/14 11:09:59 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug(void) {
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << "\n";
}

void Harl::info(void) {
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, "
              << "I wouldn’t be asking for more!" << "\n";
}

void Harl::warning(void) {
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here "
              << "just last month." << "\n";
}

void Harl::error(void) {
    std::cout << "This is unacceptable! I want to speak to the manager now." << "\n";
}

void Harl::complain( std::string level )
{
    void (Harl::*Action[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
    int i = 0;
    while (i < 4) {
        if (levels[i] == level)
        {
            (this->*Action[i])();
            return;
        }
        i++;
    }
    std::cout << "[ Probably complaining about insignificant problems ]" << "\n";
}
