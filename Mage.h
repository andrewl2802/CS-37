#ifndef MAGE_H
#define MAGE_H

#include <iostream>
#include <string>
#include "Character.h"

class Mage : public Character {
public:
    Mage(const std::string& newName, int newHealth, int newSpellAttack,
         int newMana, int newDefense, const Weapon& newWeapon,
         const Shield& newShield)
        : Character {newName, newHealth, newDefense, newWeapon, newShield},
          spellAttack {newSpellAttack},
          mana {newMana} {
    }

    int getSpellAttack() const {
        return spellAttack;
    }

    int getMana() const {
        return mana;
    }

    int attack() override {
        int damage {0};

        if (mana >= 10) {
            int manaBefore {mana};
            mana -= 10;
            damage = spellAttack + weaponBonus();

            std::cout << getName() << " casts a spell for " << spellAttack
                      << " + " << weaponBonus() << " (weapon) = " << damage
                      << " (Mana " << manaBefore << " -> " << mana << ")\n";
        }
        else {
            std::cout << getName()
                      << " is out of mana and can't cast a spell!\n";
        }

        return damage;
    }

    void printStats() const override {
        std::cout << "--------------------\n"
                  << "Mage " << getName() << "\n";
        Character::printStats();
        std::cout << "  SpellAttack: " << spellAttack << "\n"
                  << "  Mana       : " << mana << "\n"
                  << "--------------------\n";
    }

private:
    int spellAttack {0};
    int mana {0};
};

#endif