/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:21:13 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 09:21:23 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::FractionBit = 8;

Fixed::Fixed() : rawBit(0)
{
    std::cout << "Default constructor called\n" ;
}

Fixed::Fixed(const Fixed &other) : rawBit(other.rawBit)
{
    std::cout << "Copy constructor called\n" ;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called\n" ;
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called\n" ;
    return (rawBit);
}

void Fixed::setRawBits( int const raw )
{
    std::cout << "setRawBits member function called\n" ;
    rawBit = raw;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        rawBit = other.rawBit;
    std::cout << "Copy assignment operator called\n" ;
    return (*this);
}