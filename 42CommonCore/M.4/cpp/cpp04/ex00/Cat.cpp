/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:55:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 16:50:07 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat constructor called." << std::endl;
}

Cat::Cat(Cat &to_assign) : Animal::Animal(to_assign) {
}

Cat &Cat::operator=(Cat &to_assign)
{
    Animal::operator=(to_assign);
}

Cat::~Cat()
{
    std::cout << "Cat is destroyed." << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Cat meows!" << std::endl;
}
