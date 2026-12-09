/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:13:01 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 14:42:37 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap {
    public:
    // Constructors
        ScavTrap::ScavTrap();
        ScavTrap(std::string name);
    // Copy constructor
        ScavTrap(const ScavTrap &to_assign);
    // Copy assignment operator
        ScavTrap &operator=(const ScavTrap &to_assign);
    // destructor
        ~ScavTrap();

    // attack function
        void attack(const std::string &target);
    // guard function
        void guardGate();
};

#endif