/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:24:38 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 20:17:01 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _actualInteger = 0; // init asked to be set to 0
}

Fixed::Fixed(const Fixed &to_assign)
{
    // "Fixed a(b) / Fixed a = b"
    std::cout << "Copy constructor called" << std::endl;
    this->_actualInteger = to_assign._actualInteger;
    // no need to return a anything
}

Fixed &Fixed::operator=(const Fixed &to_assign)
{
    // "Fixed a; Fixed b;" + "a = b"
    std::cout << "Copy assignment operator called" << std::endl;
    // "this" contains the address of the current object
    if (this != &to_assign) // comparing both address
        this->_actualInteger = to_assign.getRawBits();
    return (*this); // return the object for a second operation
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->_actualInteger); // get function
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
    this->_actualInteger = raw; // set function
}
