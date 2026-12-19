#ifndef DOG_H
#define DOG_H

#include <iostream>
#include <string>

class Dog {
public:
  // Constructor
  Dog(const std::string& n)
    : name {n},
    health {100}
  {
    std::cout << name << " was created (Dog)\n";
  }
  // Destructor
  ~Dog()
  {
    std::cout << name << " was destroyed (Dog)\n";
  }

  void bark()
  {
    std::cout << name << " barked (Dog)\n";
    health -= 10;
  }
  void eat() { health = 100; }

  void setHealth(int h) { health = h; }

  int getHealth() const { return health; }

  std::string getName() const { return name; }

private:
    std::string name;
    int health;
};
#endif