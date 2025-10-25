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

std::ostream &operator<<(std::ostream &os, const Fixed &light)
{
    os << light.toFloat();
    return (os);
}



Fixed::Fixed(int num) : rawBit(num << FractionBit)
{
    std::cout << "Int constructor called\n" ;
}

Fixed::Fixed(float num) : rawBit(roundf(num * (1 << FractionBit)))
{
    std::cout << "Float constructor called\n" ;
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
    // std::cout << "getRawBits member function called\n" ;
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

float Fixed::toFloat( void ) const
{
    return ((float)rawBit / (1 <<FractionBit));
}

int Fixed::toInt( void ) const
{
    return (rawBit >> FractionBit);
}


bool Fixed::operator>(const Fixed &other) const
{
    return (rawBit > other.rawBit);
}

bool Fixed::operator<(const Fixed &other) const
{
    return (rawBit < other.rawBit);
}

bool Fixed::operator<=(const Fixed &other) const
{
    return (rawBit <= other.rawBit);
}

bool Fixed::operator>=(const Fixed &other) const
{
    return (rawBit >= other.rawBit);
}

bool Fixed::operator==(const Fixed &other) const
{
    return (rawBit == other.rawBit);
}

bool Fixed::operator!=(const Fixed &other) const
{
    return (rawBit != other.rawBit);
}

Fixed Fixed::operator+(const Fixed &other) const
{
    return Fixed(toFloat() + other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(toFloat() * other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other) const
{
    return Fixed(toFloat() - other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
    return Fixed(toFloat() / other.toFloat());
}

Fixed Fixed::operator++()
{
    return rawBit++;
}

Fixed Fixed::operator++(int)
{
    Fixed  a = rawBit;
    rawBit++;
    return (a);
}

Fixed Fixed::operator--()
{
    return rawBit--;
}

Fixed Fixed::operator--(int)
{
    Fixed  a = rawBit;
    rawBit--;
    return (a);
}


const Fixed &Fixed::min(const Fixed &a,const Fixed &b) 
{
    return((a > b) ? b : a);
}

Fixed &Fixed::min( Fixed &a, Fixed &b) 
{
    return((a.rawBit > b.rawBit) ? b : a);
}

Fixed &Fixed::max( Fixed &a, Fixed &b) 
{
    return((a.rawBit > b.rawBit) ? a : b);
}

const Fixed &Fixed::max(const Fixed &a,const Fixed &b)
{
    return((a > b) ? a : b);
}