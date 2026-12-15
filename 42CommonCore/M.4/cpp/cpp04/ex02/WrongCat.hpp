/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:29:13 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 18:36:18 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal {
    public:
    // Constructor
        WrongCat();
    // copy
        WrongCat(const WrongCat &to_assign);
    // assign
        WrongCat &operator=(const WrongCat &to_assign);
    // Destructor
        ~WrongCat();

    // Cat meows
        void makeSound() const;
};

#endif