/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:22:35 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/03 20:18:46 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main(void) 
{
    Fixed a; // og like since it's copied over
    Fixed b(a); // creates b + calls the copy constructor
    Fixed c; // creates c
    
    c = b; // operator= is called (since c already exists)
    // then => operator replaces the value of an existing object with b
    std::cout << a.getRawBits() << std::endl;
    std::cout << b.getRawBits() << std::endl;
    std::cout << c.getRawBits() << std::endl;
    return 0;
}
