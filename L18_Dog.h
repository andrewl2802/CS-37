#ifndef DOG_H
#define DOG_H

#include <iostream>
#include <string>
#include "L18_Animal.h"

class Dog : virtual public Animal{
public:
    // Constructor
    Dog(const std::string& n)
        : Animal {n},
          health {100}
    {
        std::cout << getName() << " was created (Dog)\n";
    }
    // Destructor
    ~Dog() {}

    // Accessor Functions
    int getHealth() const { return health; }

    // Mutator Functions
    void bark()
    {
        std::cout << getName() << " barked (Dog)\n";
        health -= 10;
    }

    void setHealth(int h) { health = h; }

    void eat() { health = 100; }

private:
    int health;
};
#endif
