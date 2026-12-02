/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:23:00 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/02 19:40:39 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed {
    private:
        int _binary;
        static const int _fractionalBits = 8;
    public:
        Fixed();
        ~Fixed();
        Fixed(const Fixed &to_assign);
        Fixed &operator=(const Fixed &to_assign);
        int getRawBits() const;
        void setRawBits(int const raw);
};

#endif