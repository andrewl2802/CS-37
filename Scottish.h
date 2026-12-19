#ifndef SCOTTISH_H
#define SCOTTISH_H

#include <iostream>
#include <string>
#include "Terrier.h"

class Scottish : public Terrier {
public:
  // Constructor
  Scottish(const std::string& n)
    : Terrier {n},
      tricks {0}
  {
    std::cout << getName() << " was created (Scottish)\n";
  }
  // Destructor
  ~Scottish()
  {
    std::cout << getName() << " was destroyed (Scottish)\n";
  }

  void bark()
  {
    setHealth(getHealth() - 7);
    std::cout << getName() << " barked (Scottish)\n";
  }

  void doTrick()
  {
    ++tricks;
    setHealth(getHealth() - 5);
    std::cout << getName() << " did a trick\n";
  }

  void eat()
  {
    setHealth(90);
    std::cout << getName() << " ate\n";
  }

  void nap()
  {
    std::cout << getName() << " is napping...\n";

    // bark 4 times (chasing squirrels in their dreams)
    for (int i {0}; i < 4; ++i) {
      bark();
    }

    // gain 50% of the health between current health and 100
    setHealth(getHealth() + (100 - getHealth()) / 2);
    std::cout << getName() << " woke up\n";
  }

  void stats() const
  {
    std::cout << "\n--- " << getName() << "'s Stats ---\n"
              << "Name:      " << getName() << "\n"
              << "Health:    " << getHealth() << "\n"
              << "Holes Dug: " << getHolesDug() << "\n"
              << "Tricks:    " << tricks << "\n\n";
  }

  int getTricks() const { return tricks; }

private:
  int tricks;
};
#endif