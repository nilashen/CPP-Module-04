/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nashena <nashena@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:54:02 by nashena           #+#    #+#             */
/*   Updated: 2026/04/04 19:39:02 by nashena          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

void testPolymorphism()
{
    std::cout << "Subject test: delete via Animal pointer:" << std::endl;
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();
        delete j;
        delete i;
    }

    std::cout << std::endl;
    std::cout << "Array: half Dogs, half Cats:" << std::endl;
    {
        const int SIZE = 10;
        Animal* animals[SIZE];

        for (int idx = 0; idx < SIZE / 2; idx++)
            animals[idx] = new Dog();
        for (int idx = SIZE / 2; idx < SIZE; idx++)
            animals[idx] = new Cat();

        std::cout << std::endl << "Create sounds:" << std::endl;
        for (int idx = 0; idx < SIZE; idx++)
            animals[idx]->makeSound();

        std::cout << std::endl << "Deleting all as Animal*:" << std::endl;
        for (int idx = 0; idx < SIZE; idx++)
            delete animals[idx];
    }
}

void testDeepCopy()
{
    std::cout << "*** Deep copy test ***" << std::endl;
    {
        Dog dogA;
        dogA.getBrain()->getIdea(0) = "Chase squirrels";
        dogA.getBrain()->getIdea(1) = "Eat everything";

        Dog dogB(dogA);

        std::cout << "dogA brain address : " << dogA.getBrain() << std::endl;
        std::cout << "dogB brain address : " << dogB.getBrain() << std::endl;
        std::cout << "Addresses are different: "
                  << (dogA.getBrain() != dogB.getBrain() ? "YES (deep copy)" : "NO (shallow copy!)")
                  << std::endl;

        std::cout << "dogA ideas[0]: " << dogA.getBrain()->getIdea(0) << std::endl;
        std::cout << "dogB ideas[0]: " << dogB.getBrain()->getIdea(0) << std::endl;

        dogA.getBrain()->getIdea(0) = "Sleep all day";
        std::cout << "After changing dogA ideas[0]:" << std::endl;
        std::cout << "dogA ideas[0]: " << dogA.getBrain()->getIdea(0) << std::endl;
        std::cout << "dogB ideas[0]: " << dogB.getBrain()->getIdea(0) << " (unchanged)" << std::endl;
    }

    std::cout << std::endl << "*** Assignment operator deep copy test ***" << std::endl;
    {
        Cat catA;
        catA.getBrain()->getIdea(0) = "World domination";

        Cat catB;
        catB = catA;

        std::cout << "catA brain address : " << catA.getBrain() << std::endl;
        std::cout << "catB brain address : " << catB.getBrain() << std::endl;
        std::cout << "Addresses are different: "
                  << (catA.getBrain() != catB.getBrain() ? "YES (deep copy)" : "NO (shallow copy!)")
                  << std::endl;

        std::cout << "catA ideas[0]: " << catA.getBrain()->getIdea(0) << std::endl;
        std::cout << "catB ideas[0]: " << catB.getBrain()->getIdea(0) << std::endl;

        catA.getBrain()->getIdea(0) = "Nap in sunbeam";
        std::cout << "After changing catA ideas[0]:" << std::endl;
        std::cout << "catA ideas[0]: " << catA.getBrain()->getIdea(0) << std::endl;
        std::cout << "catB ideas[0]: " << catB.getBrain()->getIdea(0) << " (unchanged)" << std::endl;
    }
}

int main()
{
    testPolymorphism();
    std::cout << std::endl;
    testDeepCopy();
    return 0;
}