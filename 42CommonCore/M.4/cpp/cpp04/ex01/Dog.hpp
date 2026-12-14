/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:05:57 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/14 22:47:10 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Brain.hpp"
#include "Animal.hpp"

class Dog : public Animal {
    private:
        Brain *Dog_brain;
    public:
    // Constructor
        Dog();
    // copy
        Dog(const Dog &to_assign);
    // assign
        Dog &operator=(const Dog &to_assign);
    // Destructor
        virtual ~Dog();

    // Dog sound
        virtual void makeSound() const;
    // brain getter
        Brain *getBrain();
};

#endif