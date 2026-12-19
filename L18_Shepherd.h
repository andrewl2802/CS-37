#ifndef SHEPHERD_H
#define SHEPHERD_H

#include <iostream>
#include <string>
#include "L18_Animal.h"
#include "L18_Dog.h"
#include "L18_Pet.h"

class Shepherd : public Dog, public Pet
{
public:
    // Constructor
    Shepherd(const std::string& n, const std::string& o)
        : Animal {n},
          Dog {n},
          Pet {n, o},
          ballsFetched {0}
    {
        std::cout << getName() << " was created (Shepherd)\n";
    }
    // Destructor
    ~Shepherd() { }

    // Accessor Functions
    int getFetched() const { return ballsFetched; }

    // Mutator Functions
    void fetch()
    {
        std::cout << getName() << " fetched a ball\n";
        ++ballsFetched;
    }

    void bark() // Redefines Dog's bark()
    {
        Dog::bark();
        setHealth(getHealth() - 10);
    }

private:
    int ballsFetched;
};
#endif
