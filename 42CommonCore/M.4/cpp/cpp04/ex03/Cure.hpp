/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:01:27 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 23:42:32 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP

#include <string>
#include <iostream>

#include "AMateria.hpp"
#include "ICharacter.hpp"

// Concrete Cure Materia
class Cure : public AMateria {
    public:
        Cure();
        Cure(const Cure &to_assign);
        Cure &operator=(const Cure &to_assign);
        ~Cure();

        // functions
        AMateria *clone() const;
        void use(ICharacter &target);
};

#endif