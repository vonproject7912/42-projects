/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:12:32 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/18 15:29:21 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource() : IMateriaSource(), Materials()
{
    std::cout << "MaterialSource constructor called." << std::endl;
}

MateriaSource::MateriaSource(const MateriaSource &to_assign) : IMateriaSource(to_assign), Materials()
{
    int i;

    i = 0;
    while (i < 4)
    {
        if (to_assign.Materials[i] != NULL)
            this->Materials[i] = to_assign.Materials[i]->clone();
        i++;
    }
    std::cout << "MaterialSource copy constructor called." << std::endl;
}

MateriaSource &MateriaSource::operator=(const MateriaSource &to_assign)
{
    int i;

    i = 0;
    if (this != &to_assign)
    {
        while (i < 4)
        {
            if (this->Materials[i] != NULL)
            {
                delete this->Materials[i];
                this->Materials[i] = NULL;
            }
            i++;
        }
        i = 0;
        while (i < 4)
        {
            if (to_assign.Materials[i] != NULL)
                this->Materials[i] = to_assign.Materials[i]->clone();
            i++;
        }
    }
    std::cout << "MaterialSource opererator assignment called." << std::endl;
    return (*this);
}

MateriaSource::~MateriaSource()
{
    int i;

    i = 0;
    while (i < 4)
    {
        delete Materials[i];
        i++;
    }
    std::cout << "MaterialSource destructor called." << std::endl;
}

void MateriaSource::learnMateria(AMateria *m)
{
    int i;

    i = 0;
    if (m == NULL)
        return ;
    while (i < 4)
    {
        if (Materials[i] == NULL)
        {
            Materials[i] = m;
            return ;
        }
        i++;
    }
    delete m;
    std::cout << "All Materials slots are full and have been created already" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const &type)
{
    int i;

    i = 0;
    while (i < 4)
    {
        if (Materials[i] != NULL && Materials[i]->getType() == type)
            return(Materials[i]->clone());
        i++;
    }
    return (NULL);
}
