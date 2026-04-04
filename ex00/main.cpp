/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nashena <nashena@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:42:35 by nashena           #+#    #+#             */
/*   Updated: 2026/04/04 18:42:36 by nashena          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "--- Testing Animal Class ---" << std::endl;
    std::cout << "\n[1] Constructing Animal a:" << std::endl;
    Animal a;

    std::cout << "Type of a: " << a.getType() << std::endl;
    std::cout << "Sound of a: ";
    a.makeSound();

    std::cout << "\n[2] Constructing Animal b (copy of a):" << std::endl;
    Animal b(a);
    std::cout << "Type of b: " << b.getType() << std::endl;
    std::cout << "Sound of b: ";
    b.makeSound();

    std::cout << "\n[3] Assigning a to c:" << std::endl;
    Animal c;
    c = a;
    std::cout << "Type of c: " << c.getType() << std::endl;
    std::cout << "Sound of c: ";
    c.makeSound();

    std::cout << "\n--------------------------Next Class------------------------" << std::endl;
    std::cout << "--- Testing Dog Class ---" << std::endl;

    std::cout << "\n[1] Constructing Dog d:" << std::endl;
    const Dog* d = new Dog();

    std::cout << "Type of d: " << d->getType() << std::endl;
    std::cout << "Sound of d: ";
    d->makeSound();

    std::cout << "\n[2] Polymorphism (Animal* ptr = new Dog()):" << std::endl;
    const Animal* meta = new Dog();
    std::cout << "Type of meta: " << meta->getType() << " " << std::endl;
    std::cout << "Sound of meta: ";
    meta->makeSound(); 
    
    std::cout << "\n[3] Destruction:" << std::endl;
    delete d;
    delete meta;

    std::cout << "\n--------------------------Next Class------------------------" << std::endl;
    std::cout << "--- Testing Cat Class ---" << std::endl;

    std::cout << "\n[1] Constructing Cat e:" << std::endl;
    const Cat* e = new Cat();

    std::cout << "Type of e: " << e->getType() << std::endl;
    std::cout << "Sound of e: ";
    e->makeSound();

    std::cout << "\n[2] Polymorphism (Animal* ptr = new Cat()):" << std::endl;
    const Animal* k = new Cat();
    std::cout << "Type of k: " << k->getType() << " " << std::endl;
    std::cout << "Sound of k: ";
    k->makeSound();
    
    std::cout << "\n[3] Destruction:" << std::endl;
    delete e;
    delete k;

    std::cout << "\n--------------------------Next Class------------------------" << std::endl;
    std::cout << "--- Testing WrongAnimal Class ---" << std::endl;
    std::cout << "\n[1] Constructing WrongAnimal wrongMeta:" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    
    std::cout << "Type of wrongMeta: " << wrongMeta->getType() << " " << std::endl;
    std::cout << "Sound of wrongMeta: ";
    wrongMeta->makeSound();

    std::cout << "\n--------------------------Next Class------------------------" << std::endl;
    std::cout << "--- Testing WrongCat Class ---" << std::endl;

    std::cout << "\n[1] Polymorphism (WrongAnimal* ptr = new WrongCat()):" << std::endl;
    const WrongAnimal* wrongCat = new WrongCat();
    std::cout << "Type of wrongCat: " << wrongCat->getType() << " " << std::endl;
    std::cout << "Sound of wrongCat via WrongAnimal pointer: ";
    wrongCat->makeSound();

    std::cout << "\n[2] Destruction:" << std::endl;
    delete wrongMeta;
    delete wrongCat;

    return 0;
}

// int main()
// {
// const Animal* meta = new Animal();
// const Animal* j = new Dog();
// const Animal* i = new Cat();
// std::cout << j->getType() << " " << std::endl;
// std::cout << i->getType() << " " << std::endl;
// i->makeSound(); //will output the cat sound!
// j->makeSound();
// meta->makeSound();
// return 0;
// }