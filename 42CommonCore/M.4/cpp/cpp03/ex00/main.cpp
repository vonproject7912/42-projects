/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:42:12 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 14:25:13 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap Blade("Malenia");
    std::cout << "\n" << "Random tests: " << std::endl;
    Blade.attack("Defeated");
    Blade.takeDamage(4);
    Blade.beRepaired(2);
    std::cout << "\n" << "O hit points case: " << std::endl;
    Blade.takeDamage(8);
    Blade.attack("random");
    Blade.beRepaired(2);
    return (0);
}
