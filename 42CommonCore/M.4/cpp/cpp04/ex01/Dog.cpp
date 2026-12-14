/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:08:07 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 17:30:44 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") 
{
    std::cout << "Dog constructor called." << std::endl;
}

Dog::Dog(const Dog &to_assign) : Animal(to_assign)
{
    std::cout << "Dog copy constructor called." << std::endl;
}

Dog &Dog::operator=(const Dog &to_assign)
{
    std::cout << "Dog copy assignment operator called." << std::endl;
    if (this != &to_assign)
        Animal::operator=(to_assign);
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog is destroyed." << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Dog barks!" << std::endl;
}
