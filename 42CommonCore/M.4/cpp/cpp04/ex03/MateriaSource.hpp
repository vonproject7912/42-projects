/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:05:16 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/18 15:03:19 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include <string>
#include <iostream>
#include "IMateriaSource.hpp"

// Actual factory implementation
class MateriaSource : public IMateriaSource {
    private:
        AMateria *Materials[4];
    public:
        MateriaSource();
        MateriaSource(const MateriaSource &to_assign);
        MateriaSource &operator=(const MateriaSource &to_assign);
        ~MateriaSource();
        
        void learnMateria(AMateria *m);
        AMateria* createMateria(std::string const &type);
};

#endif