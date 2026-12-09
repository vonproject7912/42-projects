/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:46:08 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 17:04:39 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("nameless")
{
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    std::cout << "FragTrap: " << _name << " has been constructed." << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    std::cout << "FragTrap: " << _name << " has been constructed." << std::endl;
}

FragTrap::FragTrap(const FragTrap &to_assign) : ClapTrap(to_assign)
{
    std::cout << "FragTrap copy constructor has been called" << std::endl;
    *this = to_assign;
}

FragTrap &FragTrap::operator=(const FragTrap &to_assign)
{
    std::cout << "FragTrap copy assignment operator has been called." << std::endl;
    if (this != &to_assign)
        ClapTrap::operator=(to_assign);
    return(*this);
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << _name << " destructor has been called." << std::endl;
}

void FragTrap::attack(const std::string &target)
{
    if (!_hitPoints)
    {
        std::cout << "FragTrap " << _name << " can't attack: no hit points left." << std::endl;
        return ;
    }
    else if (!_energyPoints)
    {
        std::cout << "FragTrap " << _name << " can't attack: no energy points left." << std::endl;
        return ;
    }
    std::cout << "FragTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
    _energyPoints -= 1;
}

void FragTrap::highFivesGuys(void)
{
        std::cout << "\n" << "FragTrap " << _name << " is now giving high fives." << std::endl;
}
