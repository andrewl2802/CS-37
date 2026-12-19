#ifndef WARRIOR_H
#define WARRIOR_H

#include <iostream>
#include <string>
#include "Character.h"

class Warrior : public Character {
public:
    Warrior(const std::string& newName, int newHealth, int newAttackPower,
            int newDefense, const Weapon& newWeapon, const Shield& newShield)
        : Character {newName, newHealth, newDefense, newWeapon, newShield},
          attackPower {newAttackPower} {
    }

    int getAttackPower() const {
        return attackPower;
    }

    int attack() override {
        int damage {attackPower + weaponBonus()};

        std::cout << getName() << " attacks for " << attackPower << " + "
                  << weaponBonus() << " (weapon) = " << damage << "\n";

        return damage;
    }

    void printStats() const override {
        std::cout << "--------------------\n"
                  << "Warrior " << getName() << "\n";
        Character::printStats();
        std::cout << "  AttackPower: " << attackPower << "\n"
                  << "--------------------\n";
    }

private:
    int attackPower {0};
};

#endif