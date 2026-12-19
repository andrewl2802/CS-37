#ifndef WARRIOR_H
#define WARRIOR_H

#include <iostream>
#include <string>

class Warrior {
public:
    // constructor - initializes all of the warrior's stats
    Warrior(const std::string& charName, int charHealth, int charAttack,
            int charDefense) {
        name = charName;
        health = charHealth;
        attack = charAttack;
        defense = charDefense;
    }

    // destructor
    ~Warrior() {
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

    // reduces damage by defense, then reduces health by the remaining damage
    void warriorTakesDamage(int damage) {
        damage -= defense;

        if (damage < 0) {
            damage = 0;
        }

        health -= damage;

        if (health < 0) {
            health = 0;
        }
    }

    // prints all of the warrior's stats
    void printStats() const {
        std::cout << "--------------------\n"
                  << name << "\n"
                  << "  Health  : " << health << "\n"
                  << "  Attack  : " << attack << "\n"
                  << "  Defense : " << defense << "\n"
                  << "--------------------\n";
    }

private:
    std::string name {""};
    int health {0};
    int attack {0};
    int defense {0};
};

#endif