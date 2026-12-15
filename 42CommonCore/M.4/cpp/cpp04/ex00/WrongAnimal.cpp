/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:11:28 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 09:10:52 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("Nameless")
{
    std::cout << "Wrong animal constructor has been created." << std::endl;
}

WrongAnimal::WrongAnimal(const std::string &_name) : type(_name)
{
    std::cout << "Wrong animal constructor has been created." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &to_assign) : type(to_assign.type)
{
    std::cout << "Wrong animal copy constructor called." << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &to_assign)
{
    std::cout << "Wrong animal copy assignment operator called." << std::endl;
    if (this != &to_assign)
        this->type = to_assign.type;
    return (*this);
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "Wrong animal destructor called." << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "The wrong animal makes a sound." << std::endl;
}

std::string WrongAnimal::getType() const
{
    return (type);
}
