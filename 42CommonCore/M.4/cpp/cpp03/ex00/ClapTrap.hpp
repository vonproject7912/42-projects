/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:42:37 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/07 20:31:10 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {
    private:
        std::string _name;
        unsigned int _hitPoints;
        unsigned int _energyPoints;
        unsigned int _attackDamage;

    public:
    // Constructor
        ClapTrap();
        ClapTrap(const std::string &name);
    // Copy constructor
        ClapTrap(const ClapTrap &to_assign);
    // Copy assignement operator
        ClapTrap   &operator=(const ClapTrap &to_assign);
    // Exercises functions
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
    // Destructor
        ~ClapTrap();
};

#endif