/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:07:56 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/04 17:26:38 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <cmath>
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
        Fixed   &operator=(const Fixed &to_assign);

    // Getters and Setters
        int     getRawBits() const;
        void    setRawBits(int const given);

    // Converters 
        int     toInt() const;
        float   toFloat() const;

    // Destructor
        ~Fixed();

    // Comparison
        bool    operator>(Fixed const &other) const;
        bool    operator<(Fixed const &other) const;
        bool    operator>=(Fixed const &other) const;
        bool    operator<=(Fixed const &other) const;
        bool    operator==(Fixed const &other) const;
        bool    operator!=(Fixed const &other) const;
    
    // Arithmetic
        Fixed   operator+(Fixed const &other) const;
        Fixed   operator-(Fixed const &other) const;
        Fixed   operator*(Fixed const &other) const;
        Fixed   operator/(Fixed const &other) const;
    
    // Increment / decrement
        Fixed   &operator++();     // ++a
        Fixed   operator++(int);   // a++
        Fixed   &operator--();     // --a
        Fixed   operator--(int);   // a--
    
    // Min / max
        static Fixed        &min(Fixed &a, Fixed &b);
        static Fixed const  &min(Fixed const &a, Fixed const &b);
        static Fixed        &max(Fixed &a, Fixed &b);
        static Fixed const  &max(Fixed const &a, Fixed const &b);
};

std::ostream &operator<<(std::ostream &stream, const Fixed &to_stream);
// Called outside the Fixed since otherwise it would use "this" as parameter
// the left operand is a std::ostream, 
// whereas a member function's left operand is always a Fixed

#endif