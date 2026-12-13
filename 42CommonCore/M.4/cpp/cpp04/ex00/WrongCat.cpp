/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:31:09 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 18:35:14 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("Cat")
{
    std::cout << "Wrong cat constructor called." << std::endl;
}

WrongCat::WrongCat(const WrongCat &to_assign) : WrongAnimal(to_assign)
{
    std::cout << "Wrong cat copy constructor called." << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &to_assign)
{
    std::cout << "Wrong cat copy assignment operator called." << std::endl;
    if (this != &to_assign)
        WrongAnimal::operator=(to_assign);
    return (*this);
}

WrongCat::~WrongCat()
{
    std::cout << "Wrong cat is destroyed." << std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "Wrong cat meows!" << std::endl;
}
