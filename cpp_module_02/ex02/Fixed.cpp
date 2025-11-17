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

Fixed::Fixed() : rawValue(0)
{
    std::cout << "Default constructor called\n" ;
}

std::ostream &operator<<(std::ostream &os, const Fixed &light)
{
    os << light.toFloat();
    return (os);
}

Fixed::Fixed(int num) : rawValue(num << FractionBit)
{
    std::cout << "Int constructor called\n" ;
}

Fixed::Fixed(float num) : rawValue(roundf(num * (1 << FractionBit)))
{
    std::cout << "Float constructor called\n" ;
}

Fixed::Fixed(const Fixed &other) : rawValue(other.rawValue)
{
    std::cout << "Copy constructor called\n" ;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called\n" ;
}

int Fixed::getRawBits( void ) const
{
    std::cout << "getRawBits member function called\n" ;
    return (rawValue);
}

void Fixed::setRawBits( int const raw )
{
    std::cout << "setRawBits member function called\n" ;
    rawValue = raw;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        rawValue = other.rawValue;
    std::cout << "Copy assignment operator called\n" ;
    return (*this);
}

float Fixed::toFloat( void ) const
{
    return ((float)rawValue / (1 <<FractionBit));
}

int Fixed::toInt( void ) const
{
    return (rawValue >> FractionBit);
}


bool Fixed::operator>(const Fixed &other) const
{
    return (rawValue > other.rawValue);
}

bool Fixed::operator<(const Fixed &other) const
{
    return (rawValue < other.rawValue);
}

bool Fixed::operator<=(const Fixed &other) const
{
    return (rawValue <= other.rawValue);
}

bool Fixed::operator>=(const Fixed &other) const
{
    return (rawValue >= other.rawValue);
}

bool Fixed::operator==(const Fixed &other) const
{
    return (rawValue == other.rawValue);
}

bool Fixed::operator!=(const Fixed &other) const
{
    return (rawValue != other.rawValue);
}

Fixed Fixed::operator+(const Fixed &other) const
{
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other) const
{
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed &Fixed::operator++()
{
    rawValue++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed  a = *this;
    rawValue++;
    return (a);
}

Fixed &Fixed::operator--()
{
    rawValue--;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed  a = *this;
    rawValue--;
    return (a);
}

Fixed &Fixed::min( Fixed &a, Fixed &b) 
{
    if (a > b)
        return b;
    return a;
}

const Fixed &Fixed::min(const Fixed &a,const Fixed &b) 
{
    if (a > b)
        return b;
    return a;
}

Fixed &Fixed::max( Fixed &a, Fixed &b) 
{
    if (a > b)
        return a;
    return b;
}

const Fixed &Fixed::max(const Fixed &a,const Fixed &b)
{
    if (a > b)
        return a;
    return b;
}

