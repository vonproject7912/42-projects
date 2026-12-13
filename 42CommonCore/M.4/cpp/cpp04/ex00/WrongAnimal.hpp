/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:03:11 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/13 18:25:51 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class WrongAnimal {
    protected:
        std::string type;

    public:
    // Constructor
        WrongAnimal();
        WrongAnimal(const std::string &_name);
    // copy
        WrongAnimal(const WrongAnimal &to_assign);
    // assign
        WrongAnimal &operator=(const WrongAnimal &to_assign);
    // Destructor
        ~WrongAnimal();

    // Get type
        std::string getType() const;
    // Generic sound
         void makeSound() const;
};

#endif