/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:54:18 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 17:53:51 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal {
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
};

#endif