/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:12:01 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/18 12:30:48 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character() : count(0), _materials(), _name("Default character"), _inventory()
{
    std::cout << "Default character constructor called." << std::endl;
}

Character::Character(const std::string &name) : count(0), _materials(), _name(name), _inventory()
{
    std::cout << "Character constructor called." << std::endl;
}

// ICharacter(to_assign) -> bc it would call constructor if not called here
Character::Character(const Character &to_assign) : ICharacter(to_assign), count(0), _materials(), _name(to_assign._name), _inventory() 
{
    int i;

    i = 0;
    while (i < 4)
    {
        if (to_assign._inventory[i] != NULL)
            this->_inventory[i] = to_assign._inventory[i]->clone();
        i++;
    }
    std::cout << "Character copy constructor called." << std::endl;
}

Character &Character::operator=(const Character &to_assign)
{
    int i;

    i = 0;
    if (this != &to_assign)
    {
        while (i < 4)
        {
            // loop over to clean up the inventory
            if (this->_inventory[i] != NULL)
            {
                delete this->_inventory[i];
                this->_inventory[i] = NULL;
            }
            i++;
        }
        _name = to_assign._name;
        i = 0;
        while (i < 4)
        {
            if (to_assign._inventory[i] != NULL)
                this->_inventory[i] = to_assign._inventory[i]->clone();
            i++;
        }
    }
    std::cout << "assignment operator" << std::endl;
    return (*this);
}

Character::~Character()
{
    int i;

    i = 0;
    while (i < 4)
    {
        // fine to delete a NULL pointer
        delete _inventory[i];
        i++;
    }
    i = 0;
    while (i < count)
    {
        delete _materials[i];
        i++;
    }
    std::cout << "Character destructor called." << std::endl;
}

std::string const &Character::getName() const
{
    return (_name);
}

void Character::equip(AMateria *m)
{
    int i;

    i = 0;
    if (m == NULL)
        return ;
    while (i < 7)
    {
        if (_materials[i] == m)
        {
            std::cout << "Item has already been equipped and is no unequipped." << std::endl;
            return ;
        }
        i++;
    }
    i = 0;
    while (i < 4)
    {
        if (_inventory[i] == m)
        {
            std::cout << "Item already equipped." << std::endl;
            return ;
        }
        i++;
    }
    i = 0;
    while (i < 4)
    {
        if (_inventory[i] == NULL)
        {
            _inventory[i] = m;
            return ;
        }
        i++;
    }
    std::cout << "The inventory is full, can't equip the item. Please try another player" << std::endl;
    return ;
}

void Character::unequip(int idx)
{
    if (idx < 0 || idx > 3)
        return ;
    if (_inventory[idx] == NULL)
        return ;
    if (count >= 7)
    {
        std::cout << "The limit of unequipped materials has been reached." << std::endl;
        return ;
    }
    _materials[count] = _inventory[idx];
    count++;
    _inventory[idx] = NULL;
}

void Character::use(int idx, ICharacter &target)
{
    if (idx < 0 || idx > 3)
        return ;
    if (_inventory[idx] == NULL)
        return ;
    _inventory[idx]->use(target);
}
