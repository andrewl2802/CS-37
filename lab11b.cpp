#include <iostream>
#include "Dog.h"

void showDog(Dog dog); // pass-by-value makes a copy

int main()
{
    Dog rex {"Rex", 3, 4};
    rex.addWeight(30.5);
    rex.addWeight(31.2);

    std::cout << "--- Test 1: copy constructor ---\n";
    Dog pup {rex};
    pup.setName("Pup");
    pup.setAge(1);
    pup.addWeight(12.8);
    rex.print();
    pup.print();

    std::cout << "\n--- Test 2: pass-by-value by calling a function ---\n";
    showDog(rex);
    std::cout << "Back in main\n";

    std::cout << "\n--- Test 3: creating a dog on the heap ---\n";
    Dog* luna {new Dog {"Luna", 5, 2}};
    luna->addWeight(45.5);
    luna->print();
    delete luna;

    std::cout << "\n--- Test 4: full weight log ---\n";
    Dog tiny {"Tiny", 2, 1};
    std::cout << std::boolalpha << tiny.addWeight(6.4) << ' '
              << tiny.addWeight(6.6) << '\n';

    std::cout << "\n--- End of main ---\n";
    return 0;
}

void showDog(Dog dog)    // pass by value makes a copy
{
    dog.print();
}