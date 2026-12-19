#ifndef MAGE_H
#define MAGE_H

#include <iostream>
#include <string>

class Mage {
public:
    // constructor - initializes all of the mage's stats
    Mage(const std::string& charName, int charHealth, int charSpellAttack,
         int charMana, int charDefense) {
        name = charName;
        health = charHealth;
        spellAttack = charSpellAttack;
        mana = charMana;
        defense = charDefense;
    }

    // destructor
    ~Mage() {
        std::cout << name << " has been destroyed!\n";
    }

    // get functions
    std::string getName() const {
        return name;
    }

    int getHealth() const {
        return health;
    }

    int getSpellAttack() const {
        return spellAttack;
    }

    int getMana() const {
        return mana;
    }

    int getDefense() const {
        return defense;
    }

    // each spell costs 10 mana
    // returns spellAttack if the mage has enough mana, otherwise returns 0
    int mageCastSpell() {
        int damage {0};

        if (mana >= 10) {
            mana -= 10;
            damage = spellAttack;
        }

        return damage;
    }

    // reduces damage by defense, then reduces health by the remaining damage
    void mageTakesDamage(int damage) {
        damage -= defense;

        if (damage < 0) {
            damage = 0;
        }

        health -= damage;

        if (health < 0) {
            health = 0;
        }
    }

    // prints all of the mage's stats
    void printStats() const {
        std::cout << "--------------------\n"
                  << name << "\n"
                  << "  Health     : " << health << "\n"
                  << "  SpellAttack: " << spellAttack << "\n"
                  << "  Mana       : " << mana << "\n"
                  << "  Defense    : " << defense << "\n"
                  << "--------------------\n";
    }

private:
    std::string name {""};
    int health {0};
    int spellAttack {0};
    int mana {0};
    int defense {0};
};

#endif