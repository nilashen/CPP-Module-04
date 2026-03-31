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

int main()
{
    testPolymorphism();
    return 0;
}