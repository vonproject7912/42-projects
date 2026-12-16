/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:53:54 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 23:39:20 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
#define ICE_HPP

#include <string>
#include <iostream>

#include "AMateria.hpp"
#include "ICharacter.hpp"

// Concrete Ice Materia
class Ice : public AMateria {
    public:
        Ice();
        Ice(const Ice &to_assign);
        Ice &operator=(const Ice &to_assign);
        ~Ice();

        // functions
        AMateria *clone() const;
        void use(ICharacter &target);
};

#endif