/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:42:12 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/09 17:11:18 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "ClapTrap:" << std::endl;
    ClapTrap Blade("Malenia");
    Blade.attack("Defeated");
    Blade.takeDamage(4);
    Blade.beRepaired(2);
    
    std::cout << "\n" << "ScavTrap:" << std::endl;
    ScavTrap of("Miquella");
    of.attack("Fallen");
    of.takeDamage(30);
    of.beRepaired(10);
    of.guardGate();

    std::cout << "\n" << "Copy test:" << std::endl;
    ScavTrap Copy(of);
    ScavTrap Other("Another");
    Other = of;
    
    std::cout << "\n" << "0 hit points:" << std::endl;
    of.takeDamage(200);
    of.attack("nobody");
    of.beRepaired(5);
    of.takeDamage(3);

    std::cout << "\n" << "FragTrap:" << std::endl;
    FragTrap Zuko("honnor");
    Zuko.attack("Azula");
    Zuko.takeDamage(70);
    Zuko.beRepaired(40);
    Zuko.highFivesGuys();

    std::cout << "\n" << "FragTrap copy tests:" << std::endl;
    FragTrap tea("shop");
    FragTrap Iroh(tea);
    FragTrap Jasmin("Tiger");
    Jasmin = Iroh;

    std::cout << "\n" << "FragTrap 0 hit points:" << std::endl;
    Zuko.takeDamage(200);
    Zuko.attack("nobody");
    Zuko.beRepaired(5);
    Zuko.takeDamage(3);
    
    return (0);
}
