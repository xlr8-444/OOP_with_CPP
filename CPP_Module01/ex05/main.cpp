/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 08:57:05 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 08:57:39 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
	std::cout << "Error: Invalid number of arguments." << std::endl;
	return 1;
    }
    Harl harl;
    harl.complain(av[1]);
    return 0;
}
