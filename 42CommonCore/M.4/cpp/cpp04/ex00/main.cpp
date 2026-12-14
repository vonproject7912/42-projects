/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:53:37 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/14 18:49:15 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include "Dog.hpp"
#include "Animal.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

int main()
{
    std::cout << "Animals:" << std::endl;
    const Animal *A0 = new Animal("fox");
    const Animal *A1 = new Cat();
    const Animal *A2 = new Dog();
    std::cout << "Animal: " << A0->getType() << std::endl;
    std::cout << "Cat: " << A1->getType() << std::endl;
    std::cout << "Dog: " << A2->getType() << std::endl;
    std::cout << "\n";
    A0->makeSound();
    A1->makeSound();
    A2->makeSound();
    delete A0;
    delete A1;
    delete A2;

    std::cout << "\n" << "Wrong animals:" << std::endl;
    const WrongAnimal *W0 = new WrongAnimal();
    const WrongAnimal *W1 = new WrongCat();    
    std::cout << "Wrong animal: " << W0->getType() << std::endl;
    std::cout << "Wrong cat: " << W1->getType() << std::endl;
    W0->makeSound();
    W1->makeSound();
    delete W0;
    delete W1;

    std::cout << "\n" << "Copies: " << std::endl;
    std::cout << "Step 0: ";
    Dog a;
    std::cout << "Step 1: ";
    Dog b(a);
    std::cout << "Step 2: ";
    b = a;

    std::cout << "\n" << "Copie's destructors: " << std::endl;
    return (0);
}
