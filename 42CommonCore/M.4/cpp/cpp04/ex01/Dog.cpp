/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:08:07 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/14 23:48:34 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") 
{
    Dog_brain = new Brain();
    std::cout << "Dog constructor called." << std::endl;
}

Dog::Dog(const Dog &to_assign) : Animal(to_assign)
{
    std::cout << "Dog copy constructor called." << std::endl;
    Dog_brain = new Brain(*to_assign.Dog_brain);
}

Dog &Dog::operator=(const Dog &to_assign)
{
    std::cout << "Dog copy assignment operator called." << std::endl;
    if (this != &to_assign)
    {
        Animal::operator=(to_assign);
        *(this->Dog_brain) = *(to_assign.Dog_brain);
    }
    return (*this);
}

Dog::~Dog()
{
    delete Dog_brain;
    std::cout << "Dog is destroyed." << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Dog barks!" << std::endl;
}

Brain *Dog::getBrain()
{
    return (Dog_brain);
}
