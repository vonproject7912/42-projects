/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:02:13 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 20:35:17 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <math.h>
#include <string>
#include <iostream>

class Fixed {
    private:
        int _actualInteger;
        const static int fractionBit = 8;
    public:
    // Constructors
        Fixed(); // default
        Fixed(const int given);
        Fixed(const float given);
    // Copy constructor
        Fixed(const Fixed &to_assign);
    // Copy assignement operator
        Fixed &operator=(const Fixed &to_assign);
        ~Fixed(); // Destructor
    // Getters and Setters
        int getRawBits() const;
        void setRawBits(int const given);
    // Converters 
        int toInt() const;
        float toFloat() const;
};

std::ostream &operator<<(std::ostream &stream, const Fixed &to_stream);
// Called outside the Fixed since otherwise it would use "this" as parameter

#endif