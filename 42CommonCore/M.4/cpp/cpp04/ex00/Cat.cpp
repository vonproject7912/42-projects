/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:55:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 16:04:27 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat") {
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

void Dog::makeSound() const
{
    std::cout << "Cat meows !" << std::endl;
}
