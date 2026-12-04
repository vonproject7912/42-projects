/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:25:49 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/04 17:23:14 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed()
{
    std::cout << "Default constructor called" << std::endl;
    _actualInteger = 0;    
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
    *this = to_assign;
}

Fixed &Fixed::operator=(const Fixed &to_assign)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &to_assign)
        this->_actualInteger = to_assign._actualInteger;
    return (*this);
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

int Fixed::toInt() const
{
    return (_actualInteger >> fractionBit);
}

float Fixed::toFloat() const
{
    return((float)_actualInteger / (1 << fractionBit));
}

std::ostream &operator<<(std::ostream &stream, const Fixed &to_stream)
{
    stream << to_stream.toFloat();
    return (stream);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

// Comparison
bool    Fixed::operator>(Fixed const &other) const
{
    return (this->_actualInteger > other._actualInteger);
}

bool    Fixed::operator<(Fixed const &other) const
{
    return (this->_actualInteger < other._actualInteger);
}

bool    Fixed::operator>=(Fixed const &other) const
{
    return (this->_actualInteger >= other._actualInteger);
}

bool    Fixed::operator<=(Fixed const &other) const
{
    return (this->_actualInteger <= other._actualInteger);
}

bool    Fixed::operator==(Fixed const &other) const
{
    return (this->_actualInteger == other._actualInteger);
}

bool    Fixed::operator!=(Fixed const &other) const
{
    return (this->_actualInteger != other._actualInteger);
}

// Arithmetic
Fixed   Fixed::operator+(Fixed const &other) const
{
    return (Fixed(this->toFloat() + other.toFloat()));
}

Fixed   Fixed::operator-(Fixed const &other) const
{
    return (Fixed(this->toFloat() - other.toFloat()));
}

Fixed   Fixed::operator*(Fixed const &other) const
{
    return (Fixed(this->toFloat() * other.toFloat()));
}

Fixed   Fixed::operator/(Fixed const &other) const
{
    return (Fixed(this->toFloat() / other.toFloat()));
}

// Increment / decrement
Fixed   &Fixed::operator++() // empty -> ++x
{
    this->_actualInteger += 1;
    return (*this);
}

Fixed   Fixed::operator++(int) // with (int) -> x++
{
    Fixed old(*this);
    this->_actualInteger += 1;
    return (old); // return the object
}

Fixed   &Fixed::operator--() // empty -> --x
{
    this->_actualInteger -= 1;
    return (*this);
}

Fixed   Fixed::operator--(int) // with (int) -> x--
{
    Fixed old(*this);
    this->_actualInteger -= 1;
    return (old);
}

// Min / max
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if (a < b)
        return (a);
    return (b);
}

Fixed const  &Fixed::min(Fixed const &a, Fixed const &b)
{
    if (a < b)
        return (a);
    return (b);   
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if (a > b)
        return (a);
    return (b);
}

Fixed const  &Fixed::max(Fixed const &a, Fixed const &b)
{
    if (a > b)
        return (a);
    return (b);
}
