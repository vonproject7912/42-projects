/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:12:53 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 17:15:22 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("nameless")
{
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap: " << _name << " has been constructed." << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap: " << _name << " has been constructed." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &to_assign) : ClapTrap(to_assign)
{
    std::cout << "ScavTrap copy constructor has been called" << std::endl;
    *this = to_assign;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &to_assign)
{
    std::cout << "ScavTrap copy assignment operator has been called." << std::endl;
    if (this != &to_assign)
        ClapTrap::operator=(to_assign);
    return(*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << _name << " destructor has been called." << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if (!_hitPoints)
    {
        std::cout << "ScavTrap " << _name << " can't attack: no hit points left." << std::endl;
        return ;
    }
    else if (!_energyPoints)
    {
        std::cout << "ScavTrap " << _name << " can't attack: no energy points left." << std::endl;
        return ;
    }
    std::cout << "ScavTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
    _energyPoints -= 1;
}

void ScavTrap::guardGate()
{
    std::cout << "\n" << "ScavTrap " << _name << " is now in Gate keeper mode." << std::endl;
}
