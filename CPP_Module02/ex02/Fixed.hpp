/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouarar <mouarar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 09:21:09 by mouarar           #+#    #+#             */
/*   Updated: 2025/09/11 09:21:09 by mouarar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <cmath>

class Fixed
{
private : 
    int rawBit;
    static const int FractionBit;
public : 
    Fixed();
    Fixed(int num);
    Fixed(float num);
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();
    int getRawBits() const;
    void setRawBits( int const raw );
    float toFloat( void ) const;
    int toInt( void ) const;
    bool operator>(const Fixed &other)const;
    bool operator<(const Fixed &other)const;
    bool operator>=(const Fixed &other)const ;
    bool operator<=(const Fixed &other)const ;
    bool operator==(const Fixed &other)const ;
    bool operator!=(const Fixed &other)const ;

    Fixed operator+(const Fixed &other)const ;
    Fixed operator-(const Fixed &other)const ;
    Fixed operator/(const Fixed &other)const ;
    Fixed operator*(const Fixed &other)const ;
    
    Fixed Fixed::operator++();
    Fixed Fixed::operator++(int);
    Fixed Fixed::operator--();
    Fixed Fixed::operator--(int);

    static const Fixed &min(const Fixed &a,const Fixed &b) ;
    static Fixed &min(Fixed &a, Fixed &b) ;
    static const Fixed &max(const Fixed &a,const Fixed &b)  ;
    static Fixed &max(Fixed &a, Fixed &b) ;

};

std::ostream &operator<<(std::ostream &os, const Fixed &light);

#endif