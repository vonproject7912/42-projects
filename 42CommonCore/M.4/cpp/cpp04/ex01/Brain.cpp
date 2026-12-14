/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:29:28 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 00:37:31 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
    ideas[0] = "NO IIDDDDD";
    std::cout << "Brain has been constructed." << std::endl;
}

Brain::Brain(const Brain &to_assign)
{
    std::cout << "Brain copy constructor called." << std::endl;
    *this = to_assign;
}

Brain &Brain::operator=(const Brain &to_assign)
{
    int i;

    i = 0;
    std::cout << "Brain copy assignment operator called." << std::endl;
    if (this != &to_assign)
    {
        while (i < 100)
        {
            this->ideas[i] = to_assign.ideas[i];
            i++;
        }
    }
    return (*this);
}

Brain::~Brain()
{
    std::cout << "Brain destructor called." << std::endl;
}

void Brain::setIdea(int index, const std::string &idea)
{
    if (index < 0 || index >= 100)
        return ;
    ideas[index] = idea;
}

std::string Brain::getIdea(int index) const
{
    if (index < 0 || index >= 100)
        return ("NO IDDDD");
    return (ideas[index]);
}
