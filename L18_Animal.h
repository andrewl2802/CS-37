#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
#include <string>

class Animal
{
public:
  // Constructor
  Animal(const std::string& n)
    : name {n}
  {
    std::cout << name << " was created (Animal)\n";
  }
  // Destructor
  ~Animal() {}

  // Accessor Function
  std::string getName() const { return name; }

private:
  std::string name;
};
#endif