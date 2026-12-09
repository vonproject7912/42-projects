/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:40:44 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 17:08:33 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include <string>
#include <iostream>
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap {
    public:
    // Constructor
        FragTrap();
        FragTrap(const std::string &name);
    // copy
        FragTrap(const FragTrap &to_assign);
    // assign
        FragTrap &operator=(const FragTrap &to_assign);
    // Destructor
        ~FragTrap();

    // attack function
        void attack(const std::string &target);
    // high fives function
        void highFivesGuys(void);
};

#endif