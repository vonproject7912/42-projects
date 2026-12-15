/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:53:37 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 09:26:23 by vonpr            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Animal.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

int main()
{
    // Removed since we have a pure virtual function that prevents us
    // from creating an object of of a class that is only 
    // meant to serve as a base for other classes.
    
    // Concepts:
    // Virtual function -- A function that can be overridden by derived classes
    // Pure virtual function -- A function that must be implemented by concrete derived classes
    // Abstract class -- A class that cannot be instantiated directly / created from a class
    // Concrete class -- A class that can be instantiated / create an object from a class.
    
    // Abstract tests:
    // Animal a;
    // gives:  error: cannot declare variable ‘a’ to be of abstract type ‘Animal’
    
    // std::cout << "Animals tests:" << std::endl;
    // const Animal *A0 = new Animal("fox");
    // const Animal *A1 = new Cat();
    // const Animal *A2 = new Dog();
    // std::cout << "\n";
    // std::cout << "Animal: " << A0->getType() << std::endl;
    // std::cout << "Cat: " << A1->getType() << std::endl;
    // std::cout << "Dog: " << A2->getType() << std::endl;
    // A0->makeSound();
    // A1->makeSound();
    // A2->makeSound();
    // std::cout << "\n" << "Destructors:" << std::endl;
    // delete A0;
    // delete A1;
    // delete A2;
    
    std::cout << "\n" << "Deep copy constructor tests:" << std::endl;
    Dog *VON = new Dog();
    VON->getBrain()->setIdea(0, "I want food!");
    Dog *Yume = new Dog(*VON);
    std::cout << "Dog 1: " << VON->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog 2: " << Yume->getBrain()->getIdea(0) << std::endl;
    Yume->getBrain()->setIdea(0, "I want a walk!");
    std::cout << "After Yume changes:" << std::endl;
    std::cout << "Dog 1: " << VON->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog 2: " << Yume->getBrain()->getIdea(0) << std::endl;

    std::cout << "\n" << "Deep copy operator tests:" << std::endl;
    *VON = *Yume; // the objects not the addresses !!!!
    std::cout << "Changed dog 1: " << VON->getBrain()->getIdea(0) << std::endl;
    Yume->getBrain()->setIdea(0, "I want food again!");
    std::cout << "Not a shallow copy:" << std::endl;
    std::cout << "Dog 1: " << VON->getBrain()->getIdea(0) << std::endl;
    std::cout << "Dog 2: " << Yume->getBrain()->getIdea(0) << std::endl;
    std::cout << "\n" << "Animals sound making:" << std::endl;
    VON->makeSound();
    Yume->makeSound();
    
    std::cout << "\n" << "Copie's destructors: " << std::endl;
    delete VON;
    delete Yume;
    
    std::cout << "\n" << "Array of animals:" << std::endl;
    Animal *Home[4];
    int i = 0;
    while (i < 2)
        Home[i++] = new Dog();
    while (i < 4)
        Home[i++] = new Cat();
    std::cout << "\n" << "Array of animals destroyed:" << std::endl;
    i = 0;
    while (i < 4)
        delete Home[i++];
    return (0);
}
