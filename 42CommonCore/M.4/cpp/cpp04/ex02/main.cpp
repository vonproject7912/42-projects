/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vonpr <vonpr@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:53:37 by vonpr             #+#    #+#             */
/*   Updated: 2026/12/15 09:04:00 by vonpr            ###   ########.fr       */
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
    std::cout << "Animals tests:" << std::endl;
    const Animal *A0 = new Animal("fox");
    const Animal *A1 = new Cat();
    const Animal *A2 = new Dog();
    std::cout << "\n";
    std::cout << "Animal: " << A0->getType() << std::endl;
    std::cout << "Cat: " << A1->getType() << std::endl;
    std::cout << "Dog: " << A2->getType() << std::endl;
    A0->makeSound();
    A1->makeSound();
    A2->makeSound();
    std::cout << "\n" << "Destructors:" << std::endl;
    delete A0;
    delete A1;
    delete A2;
    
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
    std::cout << "\n" << "Copie's destructors: " << std::endl;
    delete Yume;
    delete VON;

    // std::cout << "\n" << "Same but for cats tests:" << std::endl;
    // Cat *Akki = new Cat();
    // Akki->getBrain()->setIdea(0, "I want fish!");
    // Cat *Nara = new Cat(*Akki);
    // Nara->getBrain()->setIdea(0, "I want milk!");
    // std::cout << "Akki: " << Akki->getBrain()->getIdea(0) << std::endl;
    // std::cout << "Nara: " << Nara->getBrain()->getIdea(0) << std::endl;
    // delete Nara;
    // delete Akki;
    
    // std::cout << "\n" << "Wrong animals:" << std::endl;
    // const WrongAnimal *W0 = new WrongAnimal();
    // const WrongAnimal *W1 = new WrongCat();    
    // std::cout << "Wrong animal: " << W0->getType() << std::endl;
    // std::cout << "Wrong cat: " << W1->getType() << std::endl;
    // W0->makeSound();
    // W1->makeSound();
    // delete W0;
    // delete W1;
    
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
