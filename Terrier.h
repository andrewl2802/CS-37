#ifndef TERRIER_H
#define TERRIER_H

#include <iostream>
#include <string>
#include "Dog.h"

class Terrier : public Dog {
public:
  // Constructor
  Terrier (const std::string& n) 
    : Dog {n},
      holesDug {0}
  {
    std::cout << getName() << " was created (Terrier)\n";
  }
  //Destructor
  ~Terrier()
  {
      std::cout << getName() << " was destroyed (Terrier)\n";
  }

  void dig() { ++holesDug; }

  void bark()
  {
      setHealth(getHealth() - 2);
      std::cout << getName() << " barked (Terrier) \n";
  }

  int getHolesDug() const { return holesDug; }

private:
  int holesDug;
};
#endif