#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>
#include "Weapon.h"
#include "Shield.h"
#include "Character.h"
#include "Mage.h"
#include "Warrior.h"

void attackTurn(Character& attacker, Character& defender);
void printRoundStats(int round,
                     const std::vector<std::unique_ptr<Character>>& fighters);
std::string readName(const std::string& prompt);
int readInt(const std::string& prompt, int min, int max);
const Weapon& chooseWeapon(const std::vector<Weapon>& weapons);
const Shield& chooseShield(const std::vector<Shield>& shields);

int main() {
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

    std::sort(weapons.begin(), weapons.end());
    std::sort(shields.begin(), shields.end());

    std::vector<std::unique_ptr<Character>> fighters;

    std::cout << "=========Create Your Mage=========\n";
    std::string mageName {readName("Enter the mage's name: ")};
    int mageHealth {readInt("Enter health (10-200): ", 10, 200)};
    int mageSpell {readInt("Enter spell attack (1-50): ", 1, 50)};
    int mageMana {readInt("Enter mana (0-200): ", 0, 200)};
    int mageDefense {readInt("Enter defense (0-50): ", 0, 50)};
    const Weapon& mageWeapon {chooseWeapon(weapons)};
    const Shield& mageShield {chooseShield(shields)};

    fighters.push_back(std::make_unique<Mage>(mageName, mageHealth, mageSpell,
                                              mageMana, mageDefense,
                                              mageWeapon, mageShield));

    std::cout << "\n=========Create Your Warrior=========\n";
    std::string warriorName {readName("Enter the warrior's name: ")};
    int warriorHealth {readInt("Enter health (10-200): ", 10, 200)};
    int warriorPower {readInt("Enter attack power (1-50): ", 1, 50)};
    int warriorDefense {readInt("Enter defense (0-50): ", 0, 50)};
    const Weapon& warriorWeapon {chooseWeapon(weapons)};
    const Shield& warriorShield {chooseShield(shields)};

    fighters.push_back(std::make_unique<Warrior>(warriorName, warriorHealth,
                                                 warriorPower, warriorDefense,
                                                 warriorWeapon,
                                                 warriorShield));

    std::cout << "\n=========Meet the Fighters=========\n";
    for (const auto& fighter : fighters) {
        fighter->printStats();
    }
    std::cout << "===================================\n";

    Character& first {*fighters[0]};
    Character& second {*fighters[1]};
    int round {1};

    while (!first.isDefeated() && !second.isDefeated()) {
        int totalHealthBefore {first.getHealth() + second.getHealth()};

        std::cout << "\n-----------------------------------\n"
                  << "---------Battle - Round " << round << " ---------\n"
                  << "-----------------------------------\n\n";

        attackTurn(first, second);

        if (!second.isDefeated()) {
            attackTurn(second, first);
        }

        printRoundStats(round, fighters);
        ++round;

        if (first.getHealth() + second.getHealth() == totalHealthBefore) {
            std::cout << "\nNeither fighter can do any damage. "
                      << "The battle is called off!\n";
            break;
        }
    }

    std::cout << "\n===================================\n";

    if (second.isDefeated() && !first.isDefeated()) {
        std::cout << "The victor is " << first.getName() << "!\n";
    }
    else if (first.isDefeated() && !second.isDefeated()) {
        std::cout << "The victor is " << second.getName() << "!\n";
    }
    else {
        std::cout << "No clear victor. It's a draw!\n";
    }

    std::cout << "===================================\n\n"
              << "Final Stats:\n";
    for (const auto& fighter : fighters) {
        fighter->printStats();
    }
    std::cout << "\n";
}

void attackTurn(Character& attacker, Character& defender) {
    std::cout << attacker.getName() << " attacks------\n\n";

    int damage {attacker.attack()};
    int healthBefore {defender.getHealth()};

    defender.takeDamage(damage);

    std::cout << defender.getName() << "'s health " << healthBefore << " -> "
              << defender.getHealth() << "\n\n";
}

void printRoundStats(int round,
                     const std::vector<std::unique_ptr<Character>>& fighters) {
    std::cout << "==========End of Round " << round << " Stats:==========\n";

    for (const auto& fighter : fighters) {
        std::cout << fighter->getName() << "\n"
                  << "        Health: " << fighter->getHealth() << "\n";
    }

    std::cout << "===================================\n";
}

std::string readName(const std::string& prompt) {
    std::string name {""};

    while (name.empty()) {
        std::cout << prompt;
        std::getline(std::cin, name);
    }

    return name;
}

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

const Weapon& chooseWeapon(const std::vector<Weapon>& weapons) {
    std::cout << "\nChoose a weapon:\n";

    for (size_t i {0}; i < weapons.size(); ++i) {
        std::cout << "  " << i + 1 << ") " << weapons[i] << "\n";
    }

    int choice {readInt("Your choice: ", 1, static_cast<int>(weapons.size()))};
    std::cout << "You chose " << weapons[choice - 1] << "\n";

    return weapons[choice - 1];
}

const Shield& chooseShield(const std::vector<Shield>& shields) {
    std::cout << "\nChoose a shield:\n";

    for (size_t i {0}; i < shields.size(); ++i) {
        std::cout << "  " << i + 1 << ") " << shields[i] << "\n";
    }

    int choice {readInt("Your choice: ", 1, static_cast<int>(shields.size()))};
    std::cout << "You chose " << shields[choice - 1] << "\n";

    return shields[choice - 1];
}