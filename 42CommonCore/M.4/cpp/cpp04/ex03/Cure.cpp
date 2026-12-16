/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:11:44 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 23:45:39 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure() : AMateria("cure")
{
    std::cout << "Cure constructor called." << std::endl;
}

Cure::Cure(const Cure &to_assign) : AMateria(to_assign)
{
    std::cout << "Cure copy constructor called." << std::endl;
}

Cure &Cure::operator=(const Cure &to_assign)
{
    AMateria::operator=(to_assign);
    std::cout << "Cure assignment operator called." << std::endl;
    return (*this);
}

Cure::~Cure()
{
    std::cout << "Cure destructor called." << std::endl;
}

AMateria *Cure::clone() const
{
    Cure *NewCure = new Cure(*this);
    return (NewCure);
}

void Cure::use(ICharacter &target)
{
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
