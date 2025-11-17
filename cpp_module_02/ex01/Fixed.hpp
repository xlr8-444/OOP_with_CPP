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
    int rawValue;
    static const int FractionBit;
public : 
    Fixed();
    Fixed(const int num);
    Fixed(const float num);
    float toFloat( void ) const;
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();
    int getRawBits( void ) const;
    void setRawBits( int const raw );
    int toInt( void ) const;
    
};

std::ostream &operator<<(std::ostream &os, const Fixed &light);

#endif