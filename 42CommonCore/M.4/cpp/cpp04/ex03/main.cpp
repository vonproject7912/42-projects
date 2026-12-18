/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:12:49 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/18 15:40:21 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "Cure.hpp"
#include "AMateria.hpp"
#include "Character.hpp"
#include "MateriaSource.hpp"

int main()
{
    std::cout << "Constructors:" << std::endl;
    std::cout << "\n" << "New material source:" << std::endl;
    IMateriaSource* src = new MateriaSource();

    std::cout << "\n" << "Learning ice and cure:" << std::endl;
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());
    
    std::cout << "\n" << "Creating character:" << std::endl;
    ICharacter* me = new Character("me");
    
    std::cout << "\n" << "New material:" << std::endl;
    AMateria* tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);
    
    std::cout << "\n" << "New character:" << std::endl;
    ICharacter* bob = new Character("bob");

    std::cout << "\n" << "Subject's demanded output:" << std::endl;
    me->use(0, *bob);
    me->use(1, *bob);
    
    std::cout << "\n" << "Destructor calls: ------" << std::endl;
    std::cout << "\n" << "A character:" << std::endl;
    delete bob;
    std::cout << "\n" << "A second character + his stuff:" << std::endl;
    delete me;
    std::cout << "\n" << "Source of materials:" << std::endl;
    delete src;
    return 0;
}
