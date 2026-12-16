/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:02:19 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 20:12:39 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICHARACTER_HPP
#define ICHARACTER_HPP

#include <string>

class AMateria;

// Interface for characters:
// Only declares pure virtual functions
class ICharacter {
    public:
        virtual ~ICharacter() {} // like in the subject
        virtual std::string const &getName() const = 0;
        // equips the character with a material
        virtual void equip(AMateria *m) = 0;
        // same thing but unequip
        virtual void unequip(int idx) = 0;
        virtual void use(int idx, ICharacter &target) = 0;
};

#endif