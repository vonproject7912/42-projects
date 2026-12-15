/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:52:00 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 09:16:03 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal {
    protected:
        std::string type;

    public:
    // Constructor
        Animal();
        Animal(const std::string &_name);
    // copy
        Animal(const Animal &to_assign);
    // assign
        Animal &operator=(const Animal &to_assign);
    // Destructor
        virtual ~Animal();

    // Get type
        std::string getType() const;
    // Generic sound
        virtual void makeSound() const = 0; // Made into a pure virtual
        //  function by adding = 0 at the end of the declaration:
};

#endif