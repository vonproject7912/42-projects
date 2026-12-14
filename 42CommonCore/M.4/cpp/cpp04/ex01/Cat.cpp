/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:55:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 00:48:08 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat")
{
    std::cout << "Cat constructor called." << std::endl;
    Cat_brain = new Brain(); // allocate the cat's brain
}

Cat::Cat(const Cat &to_assign): Animal(to_assign)
{
    std::cout << "Cat copy constructor called." << std::endl;
    // We do a deep copy by creating a new brain and calling my copy constructor
    Cat_brain = new Brain(*to_assign.Cat_brain); // which calls my operator
}

Cat &Cat::operator=(const Cat &to_assign)
{
    std::cout << "Cat copy assignment operator called." << std::endl;
    if (this != &to_assign)
    {
        Animal::operator=(to_assign);
        // Cat owns a brain so we copy it's content (brain's operator)
        *(this->Cat_brain) = *(to_assign.Cat_brain);
        // dereferencing to access the brain itself
    }
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Cat is destroyed." << std::endl;
    delete Cat_brain;
}

void Cat::makeSound() const
{
    std::cout << "Cat meows!" << std::endl;
}

Brain *Cat::getBrain()
{
    return (Cat_brain);
}
