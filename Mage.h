#ifndef MAGE_H
#define MAGE_H

#include <iostream>
#include <string>
#include "Weapon.h"
#include "Shield.h"

class Mage {
public:
    // constructor - initializes all of the mage's stats and makes its own
    // copies of the weapon and shield on the heap
    Mage(const std::string& charName, int charHealth, int charSpellAttack,
         int charMana, int charDefense, const Weapon& charWeapon,
         const Shield& charShield) {
        name = charName;
        health = charHealth;
        spellAttack = charSpellAttack;
        mana = charMana;
        defense = charDefense;
        weapon = new Weapon(charWeapon);
        shield = new Shield(charShield);
    }

    // copy constructor - deep copies the weapon and shield
    Mage(const Mage& other) {
        name = other.name;
        health = other.health;
        spellAttack = other.spellAttack;
        mana = other.mana;
        defense = other.defense;
        weapon = new Weapon(*other.weapon);
        shield = new Shield(*other.shield);
    }

    // copy assignment operator - deep copies the weapon and shield
    Mage& operator=(const Mage& other) {
        if (this != &other) {
            // make the new copies first, then release the old ones
            Weapon* newWeapon = new Weapon(*other.weapon);
            Shield* newShield = new Shield(*other.shield);

            delete weapon;
            delete shield;

            weapon = newWeapon;
            shield = newShield;

            name = other.name;
            health = other.health;
            spellAttack = other.spellAttack;
            mana = other.mana;
            defense = other.defense;
        }

        return *this;
    }

    // destructor - frees the weapon and shield
    ~Mage() {
        delete weapon;
        delete shield;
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

    const Weapon& getWeapon() const {
        return *weapon;
    }

    const Shield& getShield() const {
        return *shield;
    }

    // each spell costs 10 mana
    // returns spellAttack + the weapon's bonus if the mage has enough mana,
    // otherwise returns 0
    int mageCastSpell() {
        int damage {0};

        if (mana >= 10) {
            mana -= 10;
            damage = spellAttack + weapon->getAttackBonus();
        }

        return damage;
    }

    // reduces damage by defense + the shield's bonus,
    // then reduces health by the remaining damage
    void mageTakesDamage(int damage) {
        damage -= defense + shield->getDefenseBonus();

        if (damage < 0) {
            damage = 0;
        }

        health -= damage;

        if (health < 0) {
            health = 0;
        }
    }

    // prints all of the mage's stats, including weapon and shield
    void printStats() const {
        std::cout << "--------------------\n"
                  << name << "\n"
                  << "  Health     : " << health << "\n"
                  << "  SpellAttack: " << spellAttack << "\n"
                  << "  Mana       : " << mana << "\n"
                  << "  Defense    : " << defense << "\n"
                  << "  Weapon     : " << *weapon << "\n"
                  << "  Shield     : " << *shield << "\n"
                  << "--------------------\n";
    }

private:
    std::string name {""};
    int health {0};
    int spellAttack {0};
    int mana {0};
    int defense {0};
    Weapon* weapon {nullptr};
    Shield* shield {nullptr};
};

#endif