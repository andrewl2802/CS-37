#include <iostream>
#include <string>
#include "Dog.h"
#include "Shepherd.h"
#include "Terrier.h"
#include "Scottish.h"

int main() {
    Dog sparky {"Sparky"};

    sparky.bark();
    std::cout << "\nSparky's health is "
              << sparky.getHealth() << std::endl;

    sparky.eat();
    std::cout << "Sparky ate, health is "
              << sparky.getHealth()
              << std::endl << std::endl;

    Shepherd max {"Max"};
    max.bark();
    max.bark();
    max.bark();
    std::cout << "Max's health is " << max.getHealth()
              << std::endl;
    max.eat();
    std::cout << "Max ate, health is " << max.getHealth()
              << std::endl;
    max.fetch();
    max.fetch();
    max.fetch();
    std::cout << "Max fetched " << max.getFetched()
              << " balls" << std::endl << std::endl;

    Terrier rex {"Rex"};
    rex.bark();      // Terrier uses Dog's bark()
    rex.dig();
    rex.dig();
    std::cout << "Rex's health is "
              << rex.getHealth() << std::endl;
    std::cout << "Rex dug "
               << rex.getHolesDug() << " holes\n\n";

    // Scottish Terrier #1 - an object
    Scottish angus {"Angus"};
    angus.bark();
    angus.bark();
    angus.doTrick();
    angus.doTrick();
    angus.doTrick();
    angus.dig();
    angus.dig();
    angus.nap();
    angus.eat();
    angus.stats();

    // Scottish Terrier #2 - a pointer to the heap
    Scottish* fionaPtr {new Scottish {"Fiona"}};
    fionaPtr->bark();
    fionaPtr->bark();
    fionaPtr->doTrick();
    fionaPtr->doTrick();
    fionaPtr->doTrick();
    fionaPtr->dig();
    fionaPtr->dig();
    fionaPtr->nap();
    fionaPtr->eat();
    fionaPtr->stats();

    delete fionaPtr;
    fionaPtr = nullptr;
    std::cout << std::endl;
}