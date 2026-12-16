/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:43:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/16 15:47:12 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <string>
#include <iostream>
#include <ICharacter.hpp>

// Abstract parent class for magical objects
class AMateria {
    protected:
        std::string type;
    public:
    // OCF functions
        AMateria(const std::string &type);
        AMateria(const AMateria &to_assign);
        AMateria &operator=(const AMateria &to_assign);
        virtual ~AMateria();
    // Other functions
        std::string const &getType() const ;
        // to copy any derived class 
        virtual AMateria *clone() const = 0 ;
        virtual void use(ICharacter &target);
};

#endif