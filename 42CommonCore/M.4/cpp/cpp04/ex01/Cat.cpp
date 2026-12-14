/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:55:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 17:30:53 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat constructor called." << std::endl;
}

Cat::Cat(const Cat &to_assign) : Animal(to_assign)
{
    std::cout << "Cat copy constructor called." << std::endl;
}

Cat &Cat::operator=(const Cat &to_assign)
{
    std::cout << "Cat copy assignment operator called." << std::endl;
    if (this != &to_assign)
        Animal::operator=(to_assign);
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Cat is destroyed." << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Cat meows!" << std::endl;
}
