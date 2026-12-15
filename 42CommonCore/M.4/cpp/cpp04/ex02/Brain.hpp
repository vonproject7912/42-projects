/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:28:58 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/14 15:44:12 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <iostream>

class Brain {
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(const Brain &to_assign);
        Brain &operator=(const Brain &to_assign);
        ~Brain();
        
        void setIdea(int index, const std::string &idea);
        std::string getIdea(int index) const;
};

#endif