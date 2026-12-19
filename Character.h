#ifndef CHARACTER_H
#define CHARACTER_H

#include <iostream>
#include <memory>
#include <string>
#include "Weapon.h"
#include "Shield.h"

class Character {
public:
    Character(const std::string& newName, int newHealth, int newDefense,
              const Weapon& newWeapon, const Shield& newShield)
        : name {newName},
          health {newHealth},
          defense {newDefense},
          weapon {std::make_unique<Weapon>(newWeapon)},
          shield {std::make_unique<Shield>(newShield)} {
    }

    virtual ~Character() {
        std::cout << name << " has been destroyed!\n";
    }

    std::string getName() const {
        return name;
    }

    int getHealth() const {
        return health;
    }

    int getDefense() const {
        return defense;
    }

    bool isDefeated() const {
        return health < 10;
    }

    virtual int attack() = 0;

    void takeDamage(int damage) {
        int block {defense + shield->getDefenseBonus()};

        std::cout << name << " defends for " << defense << " + "
                  << shield->getDefenseBonus() << " (" << shield->getName()
                  << ") = " << block << "\n";

        damage -= block;

        if (damage < 0) {
            damage = 0;
        }

        health -= damage;

        if (health < 0) {
            health = 0;
        }
    }

    virtual void printStats() const {
        std::cout << "  Health     : " << health << "\n"
                  << "  Defense    : " << defense << "\n"
                  << "  Weapon     : " << *weapon << "\n"
                  << "  Shield     : " << *shield << "\n";
    }

protected:
    int weaponBonus() const {
        return weapon->getAttackBonus();
    }

private:
    std::string name {""};
    int health {0};
    int defense {0};
    std::unique_ptr<Weapon> weapon;
    std::unique_ptr<Shield> shield;
};

#endif