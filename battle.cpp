#include <iostream>
#include <string>
#include "Mage.h"
#include "Warrior.h"

void printRoundStats(int, const Mage&, const Warrior&);

int main() {
    // create the fighters
    Warrior thor {"Thor", 100, 20, 15};
    Mage gandalf {"Gandalf", 80, 25, 40, 10};

    std::cout << "=========Meet the Fighters=========\n";
    thor.printStats();
    gandalf.printStats();
    std::cout << "===================================\n";

    int round {1};

    // keep battling while both fighters have at least 10 health
    while (gandalf.getHealth() >= 10 && thor.getHealth() >= 10) {
        std::cout << "\n-----------------------------------\n"
                  << "---------Battle - Round " << round << " ---------\n"
                  << "-----------------------------------\n\n";

        // ----- Mage's attack -----
        std::cout << "Mage attacks------\n\n";

        int manaBefore {gandalf.getMana()};
        int spellDamage {gandalf.mageCastSpell()};
        int thorHealthBefore {thor.getHealth()};

        thor.warriorTakesDamage(spellDamage);

        if (spellDamage > 0) {
            std::cout << gandalf.getName() << " casts a spell for " << spellDamage
                      << " (Mana " << manaBefore << " -> " << gandalf.getMana()
                      << ")\n";
        }
        else {
            std::cout << gandalf.getName()
                      << " is out of mana and can't cast a spell!\n";
        }

        std::cout << "Warrior defends for " << thor.getDefense() << "\n"
                  << thor.getName() << "'s health " << thorHealthBefore
                  << " -> " << thor.getHealth() << "\n\n";

        // ----- Warrior's attack -----
        std::cout << "Warrior attacks-----\n\n";

        int attackDamage {thor.getAttack()};
        int gandalfHealthBefore {gandalf.getHealth()};

        gandalf.mageTakesDamage(attackDamage);

        std::cout << thor.getName() << " attacks for " << attackDamage << "\n"
                  << gandalf.getName() << " defends for " << gandalf.getDefense()
                  << "\n"
                  << gandalf.getName() << "'s health " << gandalfHealthBefore
                  << " -> " << gandalf.getHealth() << "\n\n";

        // ----- Round stats -----
        printRoundStats(round, gandalf, thor);

        std::cout << "\n-----------------------------------\n"
                  << "----------End - Round " << round << " -----------\n"
                  << "-----------------------------------\n";

        ++round;
    }

    // ----- Announce the victor -----
    std::cout << "\n===================================\n";

    if (gandalf.getHealth() >= 10) {
        std::cout << "The victor is " << gandalf.getName() << "!\n";
    }
    else if (thor.getHealth() >= 10) {
        std::cout << "The victor is " << thor.getName() << "!\n";
    }
    else {
        std::cout << "Both fighters resigned. It's a draw!\n";
    }

    std::cout << "===================================\n\n"
              << "Final Stats:\n";
    thor.printStats();
    gandalf.printStats();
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