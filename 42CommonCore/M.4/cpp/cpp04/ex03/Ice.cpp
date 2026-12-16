/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:11:29 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 23:39:17 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : AMateria("ice")
{
    std::cout << "Ice constructor called." << std::endl;
}

Ice::Ice(const Ice &to_assign) : AMateria(to_assign)
{
    std::cout << "Ice copy constructor called." << std::endl;
}

Ice &Ice::operator=(const Ice &to_assign)
{
    AMateria::operator=(to_assign);
    std::cout << "Ice assignment operator called." << std::endl;
    return (*this);
}

Ice::~Ice()
{
    std::cout << "Ice destructor called." << std::endl;
}

AMateria *Ice::clone() const
{
    // Type *pointer = new Type(arg)
    Ice *NewIce = new Ice(*this);
    return (NewIce);
}

void Ice::use(ICharacter &target)
{
    std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}
