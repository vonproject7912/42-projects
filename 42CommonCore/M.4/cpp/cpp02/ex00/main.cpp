/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:22:35 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 16:58:50 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void) 
{
    Fixed a; // og like since it's copied over
    Fixed b(a); // creates b and calls the copy constructor
    Fixed c; // create c
    
    c = b; // operator= is called (but c already exists)
    // operator replaces the value of an existing object with another
    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    return 0;
}
