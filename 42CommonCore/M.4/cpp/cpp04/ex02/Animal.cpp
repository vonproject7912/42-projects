/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:53:12 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 00:37:42 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Nameless")
{
    std::cout << "Animal constructor has been created." << std::endl;
}

Animal::Animal(const std::string &_name) : type(_name)
{
    std::cout << "Animal constructor has been created." << std::endl;
}

Animal::Animal(const Animal &to_assign) : type(to_assign.type)
{
    std::cout << "Animal copy constructor called." << std::endl;
}

Animal &Animal::operator=(const Animal &to_assign)
{
    std::cout << "Animal copy assignment operator called." << std::endl;
    if (this != &to_assign)
        this->type = to_assign.type;
    return (*this);
}

Animal::~Animal()
{
    std::cout << "Animal destructor called." << std::endl;
}

void Animal::makeSound() const
{
    std::cout << "The animal makes a sound." << std::endl;
}

std::string Animal::getType() const
{
    return (type);
}
