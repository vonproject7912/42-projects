/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:08:07 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 16:10:28 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") {
}

Dog::Dog(Dog &to_assign) : Animal::Animal(to_assign) {
}

Dog &Dog::operator=(Dog &to_assign)
{
    Animal::operator=(to_assign);
}

Dog::~Dog()
{
    std::cout << "Dog is destroyed." << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Dog barks !" << std::endl;
}
