#include <iostream>
#include <memory>
#include "L18_Dog.h"
#include "L18_Shepherd.h"
#include "L18_Terrier.h"

int main()
{
    // Shepherd and Terrier are both Dogs and Pets
    Shepherd max {"Max", "Ana"};
    Terrier scout {"Scout", "Ben"};

    // Dog and Pet both inherit from Animal
    // Without virtual inheritance, max.getName() is ambiguous
    // With virtual inheritance, Max has one shared Animal part

    std::cout << std::endl;
    std::cout << max.getName() << " belongs to "
        << max.getOwner() << std::endl;
    std::cout << scout.getName() << " belongs to "
        << scout.getOwner() << std::endl;

    // Dog and Pet both have eat()
    // max.eat();          // error: which one?
    max.Dog::eat();        // OK: restores health
    max.Pet::eat();        // OK

    // max can use public members from every level
    max.fetch();      // from Shepherd
    max.bark();       // from Shepherd (redefines Dog's)
    max.Dog::eat();   // from Dog
    max.Pet::eat();   // from Pet

    std::cout << max.getName() // from Animal
        << " belongs to "
        << max.getOwner()      // from Pet
        << std::endl << std::endl;

    // a Dog on the heap
    Dog* sparkyPtr {new Dog {"Sparky"}};

    std::cout << std::endl;
    sparkyPtr->eat();

    delete sparkyPtr;
    sparkyPtr = nullptr;

    // a Shepherd on the heap, used through a Dog pointer
    Shepherd* maxPtr {new Shepherd {"Max", "Ana"}};
    Dog* dogPtr {maxPtr};  // a Shepherd is a Dog

    std::cout << std::endl;
    dogPtr->bark();

    delete maxPtr;
    maxPtr = nullptr;
    dogPtr = nullptr;


    // ----Smart Pointers! ----

    // No delete needed: each object is freed automatically when
    // its unique_ptr goes out of scope at the end of main()

    std::cout << "\n\n";
    std::unique_ptr<Dog> sparkySmart {std::make_unique<Dog>("Sparky")};
    sparkySmart->eat();


    std::unique_ptr<Shepherd> maxSmart {std::make_unique<Shepherd>("Max", "Ana")};
    Dog* dogSmartPtr {maxSmart.get()};    // non-owning: a Shepherd is a Dog
    std::cout << std::endl;
    dogSmartPtr->bark();

} // end main()
