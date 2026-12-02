/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:24:38 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/02 19:40:32 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    _binary = 0; // init asked
    std::cout << "Default constructor called." << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called." << std::endl;
}

Fixed::Fixed(const Fixed &to_assign)
{
    this->_binary = to_assign._binary; // "Fixed a(b) / Fixed a = b"
    std::cout << "Copy constructor called." << std::endl;
    // no need to return a anything
}

Fixed &Fixed::operator=(const Fixed &to_assign)
{
    // "Fixed a, Fixed b" + "a = b"
    std::cout << "Copy assignment operator called." << std::endl;
    // "this" contains the address of the current object
    if (this != &to_assign) // comparing both address
        this->_binary = to_assign.getRawBits();
    return (*this); // return the object for a second operation
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called." << std::endl;
    return (this->_binary); // get function
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called." << std::endl;
    this->_binary = raw; // set function
}
