#ifndef WEAPON_H
#define WEAPON_H

#include <iostream>
#include <string>

class Weapon {
public:
    // constructor - initializes the weapon's name and attack bonus
    Weapon(const std::string& newName, int newAttackBonus) {
        name = newName;
        attackBonus = newAttackBonus;
    }

    // copy constructor
    Weapon(const Weapon& other) {
        name = other.name;
        attackBonus = other.attackBonus;
    }

    // destructor
    ~Weapon() {
        // nothing on the heap to clean up
    }

    // copy assignment operator
    Weapon& operator=(const Weapon& other) {
        if (this != &other) {
            name = other.name;
            attackBonus = other.attackBonus;
        }

        return *this;
    }

    // get functions
    std::string getName() const {
        return name;
    }

    int getAttackBonus() const {
        return attackBonus;
    }

    // compares the attack bonuses of two weapons
    bool operator<(const Weapon& other) const {
        return attackBonus < other.attackBonus;
    }

    // allows std::cout << myWeapon;
    friend std::ostream& operator<<(std::ostream& out, const Weapon& weapon);

private:
    std::string name {""};
    int attackBonus {0};
};

// prints the weapon as: Name (+bonus attack)
inline std::ostream& operator<<(std::ostream& out, const Weapon& weapon) {
    out << weapon.name << " (+" << weapon.attackBonus << " attack)";
    return out;
}

#endif