#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include "Weapon.h"
#include "Shield.h"
#include "Mage.h"
#include "Warrior.h"

void printRoundStats(int, const Mage&, const Warrior&);
std::string readName(const std::string&);
int readInt(const std::string&, int, int);
const Weapon& chooseWeapon(const std::vector<Weapon>&);
const Shield& chooseShield(const std::vector<Shield>&);

int main() {
    // ----- Create the inventory -----
    std::vector<Weapon> weapons {
        Weapon{"Wooden Staff", 3},
        Weapon{"Iron Sword", 6},
        Weapon{"War Hammer", 9},
        Weapon{"Elven Bow", 5},
        Weapon{"Dragon Blade", 12}
    };

    std::vector<Shield> shields {
        Shield{"Leather Buckler", 2},
        Shield{"Wooden Shield", 4},
        Shield{"Iron Shield", 6},
        Shield{"Tower Shield", 9},
        Shield{"Enchanted Aegis", 7}
    };

    // sort the inventory from weakest to strongest (uses operator<)
    std::sort(weapons.begin(), weapons.end());
    std::sort(shields.begin(), shields.end());

    // ----- Create the Mage -----
    std::cout << "=========Create Your Mage=========\n";
    std::string mageName {readName("Enter the mage's name: ")};
    int mageHealth {readInt("Enter health (10-200): ", 10, 200)};
    int mageSpell {readInt("Enter spell attack (1-50): ", 1, 50)};
    int mageMana {readInt("Enter mana (0-200): ", 0, 200)};
    int mageDefense {readInt("Enter defense (0-50): ", 0, 50)};
    const Weapon& mageWeapon {chooseWeapon(weapons)};
    const Shield& mageShield {chooseShield(shields)};

    Mage mage {mageName, mageHealth, mageSpell, mageMana, mageDefense,
               mageWeapon, mageShield};

    // ----- Create the Warrior -----
    std::cout << "\n=========Create Your Warrior=========\n";
    std::string warriorName {readName("Enter the warrior's name: ")};
    int warriorHealth {readInt("Enter health (10-200): ", 10, 200)};
    int warriorAttackStat {readInt("Enter attack (1-50): ", 1, 50)};
    int warriorDefense {readInt("Enter defense (0-50): ", 0, 50)};
    const Weapon& warriorWeapon {chooseWeapon(weapons)};
    const Shield& warriorShield {chooseShield(shields)};

    Warrior warrior {warriorName, warriorHealth, warriorAttackStat,
                     warriorDefense, warriorWeapon, warriorShield};

    // ----- Meet the Fighters -----
    std::cout << "\n=========Meet the Fighters=========\n";
    warrior.printStats();
    mage.printStats();
    std::cout << "===================================\n";

    int round {1};

    // keep battling while both fighters have at least 10 health
    while (mage.getHealth() >= 10 && warrior.getHealth() >= 10) {
        std::cout << "\n-----------------------------------\n"
                  << "---------Battle - Round " << round << " ---------\n"
                  << "-----------------------------------\n\n";

        // ----- Mage's attack -----
        std::cout << "Mage attacks------\n\n";

        int manaBefore {mage.getMana()};
        int spellDamage {mage.mageCastSpell()};
        int warriorHealthBefore {warrior.getHealth()};
        int warriorBlock {warrior.getDefense()
                          + warrior.getShield().getDefenseBonus()};

        warrior.warriorTakesDamage(spellDamage);

        if (spellDamage > 0) {
            std::cout << mage.getName() << " casts a spell for "
                      << mage.getSpellAttack() << " + "
                      << mage.getWeapon().getAttackBonus() << " ("
                      << mage.getWeapon().getName() << ") = " << spellDamage
                      << " (Mana " << manaBefore << " -> " << mage.getMana()
                      << ")\n";
        }
        else {
            std::cout << mage.getName()
                      << " is out of mana and can't cast a spell!\n";
        }

        std::cout << "Warrior defends for " << warrior.getDefense() << " + "
                  << warrior.getShield().getDefenseBonus() << " ("
                  << warrior.getShield().getName() << ") = " << warriorBlock
                  << "\n"
                  << warrior.getName() << "'s health " << warriorHealthBefore
                  << " -> " << warrior.getHealth() << "\n\n";

        // ----- Warrior's attack -----
        std::cout << "Warrior attacks-----\n\n";

        int attackDamage {warrior.warriorAttack()};
        int mageHealthBefore {mage.getHealth()};
        int mageBlock {mage.getDefense() + mage.getShield().getDefenseBonus()};

        mage.mageTakesDamage(attackDamage);

        std::cout << warrior.getName() << " attacks for " << warrior.getAttack()
                  << " + " << warrior.getWeapon().getAttackBonus() << " ("
                  << warrior.getWeapon().getName() << ") = " << attackDamage
                  << "\n"
                  << mage.getName() << " defends for " << mage.getDefense()
                  << " + " << mage.getShield().getDefenseBonus() << " ("
                  << mage.getShield().getName() << ") = " << mageBlock << "\n"
                  << mage.getName() << "'s health " << mageHealthBefore
                  << " -> " << mage.getHealth() << "\n\n";

        // ----- Round stats -----
        printRoundStats(round, mage, warrior);

        std::cout << "\n-----------------------------------\n"
                  << "----------End - Round " << round << " -----------\n"
                  << "-----------------------------------\n";

        ++round;

        // stop if neither fighter can do any damage (prevents an endless loop)
        if (spellDamage == 0
            && attackDamage <= mage.getDefense()
                               + mage.getShield().getDefenseBonus()) {
            std::cout << "\nNeither fighter can do any damage. "
                      << "The battle is called off!\n";
            break;
        }
    }

    // ----- Announce the victor -----
    std::cout << "\n===================================\n";

    if (mage.getHealth() >= 10 && warrior.getHealth() < 10) {
        std::cout << "The victor is " << mage.getName() << "!\n";
    }
    else if (warrior.getHealth() >= 10 && mage.getHealth() < 10) {
        std::cout << "The victor is " << warrior.getName() << "!\n";
    }
    else {
        std::cout << "No clear victor. It's a draw!\n";
    }

    std::cout << "===================================\n\n"
              << "Final Stats:\n";
    warrior.printStats();
    mage.printStats();
    std::cout << "\n";
}

// prints the health of both fighters and the mage's mana
void printRoundStats(int round, const Mage& mage, const Warrior& warrior) {
    std::cout << "==========End of Round " << round << " Stats:==========\n"
              << mage.getName() << "\n"
              << "        Health: " << mage.getHealth() << "\n"
              << "        Mana  : " << mage.getMana() << "\n"
              << warrior.getName() << "\n"
              << "        Health: " << warrior.getHealth() << "\n"
              << "===================================\n";
}

// reads a full line of text for a name, re-asking if it is empty
std::string readName(const std::string& prompt) {
    std::string name {""};

    while (name.empty()) {
        std::cout << prompt;
        std::getline(std::cin, name);
    }

    return name;
}

// reads a whole number between min and max, re-asking on bad input
int readInt(const std::string& prompt, int min, int max) {
    int value {0};

    while (true) {
        std::cout << prompt;

        if (std::cin >> value && value >= min && value <= max) {
            std::cin.ignore(10000, '\n');
            return value;
        }

        std::cout << "Please enter a number from " << min << " to " << max
                  << ".\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

// shows the weapon menu and returns the chosen weapon
const Weapon& chooseWeapon(const std::vector<Weapon>& weapons) {
    std::cout << "\nChoose a weapon:\n";

    for (size_t i {0}; i < weapons.size(); ++i) {
        std::cout << "  " << i + 1 << ") " << weapons[i] << "\n";
    }

    int choice {readInt("Your choice: ", 1, static_cast<int>(weapons.size()))};
    std::cout << "You chose " << weapons[choice - 1] << "\n";

    return weapons[choice - 1];
}

// shows the shield menu and returns the chosen shield
const Shield& chooseShield(const std::vector<Shield>& shields) {
    std::cout << "\nChoose a shield:\n";

    for (size_t i {0}; i < shields.size(); ++i) {
        std::cout << "  " << i + 1 << ") " << shields[i] << "\n";
    }

    int choice {readInt("Your choice: ", 1, static_cast<int>(shields.size()))};
    std::cout << "You chose " << shields[choice - 1] << "\n";

    return shields[choice - 1];
}