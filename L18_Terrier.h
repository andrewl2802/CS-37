#ifndef TERRIER_H
#define TERRIER_H

#include <iostream>
#include <string>
#include "L18_Animal.h"
#include "L18_Dog.h"
#include "L18_Pet.h"

class Terrier : public Dog, public Pet {
public:
    // Constructor
    Terrier(const std::string& n, const std::string& o)
        : Animal {n},
          Dog {n},
          Pet {n, o},
          holesDug {0}
    {
        std::cout << getName() << " was created (Terrier)\n";
    }
    // Destructor
    ~Terrier() {}

    // Accessor Functions
    int getHolesDug() const { return holesDug; }

    // Mutator Functions
    void dig()
    {
        std::cout << getName() << " dug a hole\n";
        ++holesDug;
    }

    void bark() // Redefines Dog's bark()
    {
        std::cout << getName() << " barked (Terrier)\n";
        setHealth(getHealth() - 2);
    }

private:
    int holesDug;
};
#endif