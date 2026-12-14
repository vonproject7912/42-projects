/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:54:18 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/14 22:50:19 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Brain.hpp"
#include "Animal.hpp"

class Cat : public Animal {
    private:
        Brain *Cat_brain;
    public:
    // Constructor
        Cat();
    // copy
        Cat(const Cat &to_assign);
    // assign
        Cat &operator=(const Cat &to_assign);
    // Destructor
        virtual ~Cat();

    // Cat meows
        virtual void makeSound() const;
    // Brain getter
        Brain *getBrain();
};

#endif