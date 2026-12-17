/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:30 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/17 16:11:24 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>
#include <iostream>
#include "ICharacter.hpp"
#include "AMateria.hpp"

// Actual character implementation
class Character : public ICharacter {
    private:
        int count;
        std::string _name;
        AMateria *_inventory[4];
        AMateria *_materials[7];
    public:
        Character();
        Character(const std::string &name);
        Character(const Character &to_assign);
        Character &operator=(const Character &to_assign);
        ~Character();
    // Functions imposed by the Interface
        std::string const &getName() const;
        void equip(AMateria *m);
        void unequip(int idx);
        void use(int idx, ICharacter &target);
};

#endif