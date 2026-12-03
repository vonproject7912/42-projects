/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 11:08:04 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 20:42:35 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _actualInteger = 0; // by default
}

Fixed::Fixed(const int given)
{
    std::cout << "Int constructor called" << std::endl;
    _actualInteger = given << fractionBit;
}

Fixed::Fixed(const float given)
{
    std::cout << "Float constructor called" << std::endl;
    _actualInteger = roundf(given * (1 << fractionBit));
}

Fixed::Fixed(const Fixed &to_assign)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = to_assign; // to match the subject's output
}

Fixed &Fixed::operator=(const Fixed &to_assign)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &to_assign)
        this->_actualInteger = to_assign._actualInteger;
    return (*this);
}

std::ostream &operator<<(std::ostream &stream, const Fixed &to_stream)
{
    stream << to_stream.toFloat();
    return (stream);
}

int Fixed::getRawBits() const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (this->_actualInteger);
}

void Fixed::setRawBits(int const given)
{
    std::cout << "setRawBits member function called" << std::endl;
    this->_actualInteger = given;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::toInt() const
{
    return (_actualInteger >> fractionBit);
}

float Fixed::toFloat() const
{
    // Do on the 1 because ">>" only work on integers
    return ((float)_actualInteger / (1 << fractionBit));
}
