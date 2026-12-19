#ifndef SHIELD_H
#define SHIELD_H

#include <iostream>
#include <string>

class Shield {
public:
    // constructor - initializes the shield's name and defense bonus
    Shield(const std::string& newName, int newDefenseBonus) {
        name = newName;
        defenseBonus = newDefenseBonus;
    }

    // copy constructor
    Shield(const Shield& other) {
        name = other.name;
        defenseBonus = other.defenseBonus;
    }

    // destructor
    ~Shield() {
        // nothing on the heap to clean up
    }

    // copy assignment operator
    Shield& operator=(const Shield& other) {
        if (this != &other) {
            name = other.name;
            defenseBonus = other.defenseBonus;
        }

        return *this;
    }

    // get functions
    std::string getName() const {
        return name;
    }

    int getDefenseBonus() const {
        return defenseBonus;
    }

    // compares the defense bonuses of two shields
    bool operator<(const Shield& other) const {
        return defenseBonus < other.defenseBonus;
    }

    // allows std::cout << myShield;
    friend std::ostream& operator<<(std::ostream& out, const Shield& shield);

private:
    std::string name {""};
    int defenseBonus {0};
};

// prints the shield as: Name (+bonus defense)
inline std::ostream& operator<<(std::ostream& out, const Shield& shield) {
    out << shield.name << " (+" << shield.defenseBonus << " defense)";
    return out;
}

#endif