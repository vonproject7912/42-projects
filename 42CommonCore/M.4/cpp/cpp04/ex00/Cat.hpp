/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:54:18 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 16:55:33 by vonpr            ###   ########.fr       */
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

    // Generic sound
        virtual void makeSound() const;
};

#endif