/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nashena <nashena@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:57:43 by nashena           #+#    #+#             */
/*   Updated: 2026/04/04 19:51:16 by nashena          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

void testPolymorphism()
{
    std::cout << std::endl << "Subject test:" << std::endl;
    {
        const AAnimal* dog = new Dog();
        const AAnimal* cat = new Cat();

        std::cout << dog->getType() << std::endl;
        std::cout << cat->getType() << std::endl;

        dog->makeSound();
        cat->makeSound();

        delete dog;
        delete cat;
    }

    std::cout << std::endl << "Array: half Dogs, half Cats" << std::endl;
    {
        const int SIZE = 10;
        AAnimal* animals[SIZE];

        for (int idx = 0; idx < SIZE / 2; idx++)
            animals[idx] = new Dog();
        for (int idx = SIZE / 2; idx < SIZE; idx++)
            animals[idx] = new Cat();

        std::cout << std::endl << "Create sounds:" << std::endl;
        for (int idx = 0; idx < SIZE; idx++)
            animals[idx]->makeSound();

        std::cout << std::endl << "Deleting all as AAnimal*:" << std::endl;
        for (int idx = 0; idx < SIZE; idx++)
            delete animals[idx];
    }
}

void testDeepCopy()
{
    std::cout << "*** Deep copy test ***" << std::endl;

    std::cout << std::endl << "Dog copy constructor:" << std::endl;
    {
        Dog dogA;
        dogA.getBrain()->getIdea(0)  = "Chase squirrels";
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
    // const AAnimal* forbidden = new AAnimal();
    testPolymorphism();
    std::cout << std::endl;
    testDeepCopy();
    
    return 0;
}