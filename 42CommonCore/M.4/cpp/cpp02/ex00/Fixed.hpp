/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:23:00 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 19:05:47 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
    private:
        int _actualInteger;
        static const int _fractionalBits = 8;
    public:
        Fixed(); // constructor
        // copy constructor
        Fixed(const Fixed &to_assign);
        // Copy assignement constructor
        Fixed &operator=(const Fixed &to_assign);
        int getRawBits() const;
        void setRawBits(int const raw);
        ~Fixed(); // destructor
};

#endif