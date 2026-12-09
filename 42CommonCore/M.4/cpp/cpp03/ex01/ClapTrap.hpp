/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:42:37 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 13:56:40 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {
    private:
        std::string _name;
        unsigned int _hitPoints; // Health
        unsigned int _energyPoints; // Stamina
        unsigned int _attackDamage; // Degats
        
    public:
    // Constructor
        ClapTrap();
        ClapTrap(const std::string &name);
    // Copy constructor
        ClapTrap(const ClapTrap &to_assign);
    // Copy assignment operator
        ClapTrap   &operator=(const ClapTrap &to_assign);
    // Exercises functions
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
    // Destructor
        ~ClapTrap();
};

#endif