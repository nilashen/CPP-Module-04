#include "Animal.hpp"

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

    std::cout << "\n[4] Destruction:" << std::endl;
    return 0;
}
