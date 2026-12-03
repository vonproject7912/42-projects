/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:23:00 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 20:20:17 by vonpr            ###   ########.fr       */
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
    // Constructor
        Fixed();
    // copy constructor
        Fixed(const Fixed &to_assign);
    // Copy assignement constructor
        Fixed &operator=(const Fixed &to_assign);
    // Getters and Setters
        int getRawBits() const;
        void setRawBits(int const raw);
    // Destructor
        ~Fixed();
};

#endif