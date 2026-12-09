/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:46:22 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 14:42:50 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(): _name("no name"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << _name << " constructed." << std::endl;
}

ClapTrap::ClapTrap(const std::string &name): _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << _name << " constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &to_assign)
{
    std::cout << "Copy constructor called." << std::endl;
    *this = to_assign;
}

ClapTrap   &ClapTrap::operator=(const ClapTrap &to_assign)
{
    std::cout << "Copy assignment operator called." << std::endl;
    // compare addresses
    if (this != &to_assign)
    {
        // assign / copy
        this->_name = to_assign._name;
        this->_hitPoints = to_assign._hitPoints;
        this->_energyPoints = to_assign._energyPoints;
        this->_attackDamage = to_assign._attackDamage;
    }
    return (*this);
}

void ClapTrap::attack(const std::string &target)
{
    if (!_hitPoints)
    {
        std::cout << "ClapTrap " << _name << " can't attack: no hit points left." << std::endl;
        return ;
    }
    else if (!_energyPoints)
    {
        std::cout << "ClapTrap " << _name << " can't attack: no energy points left." << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage!" << std::endl;
    _energyPoints -= 1;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (!_hitPoints)
    {
        std::cout << "ClapTrap " << _name << " has already fallen: no hit points left." << std::endl;
        return ;
    }
    if (amount == 0)
    {
        std::cout << "No damage has been done to ClapTrap " << _name << "." << std::endl;
        return ;
    }
    // if the damage are higher than the health
    if (amount >= _hitPoints)
        _hitPoints = 0;
    // otherwise deduct the amount of damage 
    else
        _hitPoints -= amount;
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (!_hitPoints)
    {
        std::cout << "ClapTrap " << _name << " can't repair itself: no hit points left." << std::endl;
        return ;
    }
    else if (!_energyPoints)
    {
        std::cout << "ClapTrap " << _name << " can't repair itself: no energy points left." << std::endl;
        return ;
    }
    _energyPoints -= 1;    
    _hitPoints += amount;
    std::cout << "ClapTrap " << _name << " gets " << amount << " points of healing." << std::endl;
}

ClapTrap::~ClapTrap()
{
    std::cout << "\n" << "For the ClapTrap " << _name << " destructor has been called." << std::endl;
}
