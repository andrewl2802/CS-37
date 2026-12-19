#ifndef WARRIOR_H
#define WARRIOR_H

#include <iostream>
#include <string>
#include "Weapon.h"
#include "Shield.h"

class Warrior {
public:
    // constructor - initializes all of the warrior's stats and makes its own
    // copies of the weapon and shield on the heap
    Warrior(const std::string& charName, int charHealth, int charAttack,
            int charDefense, const Weapon& charWeapon,
            const Shield& charShield) {
        name = charName;
        health = charHealth;
        attack = charAttack;
        defense = charDefense;
        weapon = new Weapon(charWeapon);
        shield = new Shield(charShield);
    }

    // copy constructor - deep copies the weapon and shield
    Warrior(const Warrior& other) {
        name = other.name;
        health = other.health;
        attack = other.attack;
        defense = other.defense;
        weapon = new Weapon(*other.weapon);
        shield = new Shield(*other.shield);
    }

    // copy assignment operator - deep copies the weapon and shield
    Warrior& operator=(const Warrior& other) {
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
            attack = other.attack;
            defense = other.defense;
        }

        return *this;
    }

    // destructor - frees the weapon and shield
    ~Warrior() {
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

    int getAttack() const {
        return attack;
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

    // returns the warrior's attack + the weapon's bonus
    int warriorAttack() const {
        return attack + weapon->getAttackBonus();
    }

    // reduces damage by defense + the shield's bonus,
    // then reduces health by the remaining damage
    void warriorTakesDamage(int damage) {
        damage -= defense + shield->getDefenseBonus();

        if (damage < 0) {
            damage = 0;
        }

        health -= damage;

        if (health < 0) {
            health = 0;
        }
    }

    // prints all of the warrior's stats, including weapon and shield
    void printStats() const {
        std::cout << "--------------------\n"
                  << name << "\n"
                  << "  Health  : " << health << "\n"
                  << "  Attack  : " << attack << "\n"
                  << "  Defense : " << defense << "\n"
                  << "  Weapon  : " << *weapon << "\n"
                  << "  Shield  : " << *shield << "\n"
                  << "--------------------\n";
    }

private:
    std::string name {""};
    int health {0};
    int attack {0};
    int defense {0};
    Weapon* weapon {nullptr};
    Shield* shield {nullptr};
};

#endif