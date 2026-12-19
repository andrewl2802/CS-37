#ifndef PET_H
#define PET_H

#include <iostream>
#include <string>
#include "L18_Animal.h"

class Pet : virtual public Animal
{
public:
  // Constructor 
  Pet(const std::string& n, const std::string& o)
    : Animal {n}, 
      owner {o}
  {
    std::cout << getName() << " was created (Pet)\n" ;
  }
  // Destructor
  ~Pet() {}

  // Accessor Function
  std::string getOwner() const { return owner; }

  void eat() const { std::cout << owner << " fed their pet\n"; }
private:
  std::string owner;
};
#endif