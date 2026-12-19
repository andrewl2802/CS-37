#ifndef SHEPHERD_H
#define SHEPHERD_H

#include <iostream>
#include <string>
#include "Dog.h"

class Shepherd : public Dog { 
public:
  // Constructor
  Shepherd(const std::string& n)
    : Dog {n},
      ballsFetched {0}
  {
    std::cout << getName() << " was created (Shepherd)\n";
  }
  // Destructor
  ~Shepherd()
  {
    std::cout << getName() << " was destroyed (Shepherd)\n";
  }

  void fetch ()
  {
    ++ballsFetched;
    std::cout << getName() << " fetched a ball\n";
  }

  void bark()
  {
    Dog::bark();
    setHealth(getHealth() - 10);
  }

  int getFetched() const { return ballsFetched; }

private:
  int ballsFetched;
};
#endif