// CS 37 – Lab12a: Operator Overloading
// lab12a.cpp

// Tests the Knight class.  Do not change this file.
// Compile:  g++ -std=c++20 Knight.cpp lab12a.cpp -o lab12a

#include <iomanip>
#include <iostream>

#include "Knight.h"

// Prints one test result
void check(const char* label, bool actual, bool expected);

int main() {
    Knight arthur {"Arthur", 100, 30};
    Knight arthurTwin {"Arthur", 100, 30};
    Knight lancelot {"Lancelot", 90, 30};
    Knight gawain {"Gawain", 120, 45};
    Knight squire {"Squire", 50, 10};

    std::cout << "--- TODO 1: == ---\n";
    check("arthur == arthurTwin", arthur == arthurTwin, true);
    check("arthur == lancelot", arthur == lancelot, false);

    std::cout << "\n--- TODO 2: != ---\n";
    check("arthur != gawain", arthur != gawain, true);
    check("arthur != arthurTwin", arthur != arthurTwin, false);

    std::cout << "\n--- TODO 3: << ---\n";
    std::cout << arthur << '\n';
    std::cout << gawain << " vs " << squire << '\n';

    std::cout << "\n--- TODO 4: < ---\n";
    check("squire < arthur", squire < arthur, true);
    check("gawain < arthur", gawain < arthur, false);
    check("arthur < lancelot", arthur < lancelot, false);

    std::cout << "\n--- TODO 5: > ---\n";
    check("gawain > arthur", gawain > arthur, true);
    check("squire > arthur", squire > arthur, false);
    check("arthur > lancelot", arthur > lancelot, false);

    std::cout << "\n--- TODO 6: <= ---\n";
    check("squire <= arthur", squire <= arthur, true);
    check("arthur <= lancelot", arthur <= lancelot, true);
    check("gawain <= squire", gawain <= squire, false);

    std::cout << "\n--- TODO 7: >= ---\n";
    check("gawain >= arthur", gawain >= arthur, true);
    check("arthur >= lancelot", arthur >= lancelot, true);
    check("squire >= gawain", squire >= gawain, false);

    std::cout << "\n--- TODO 8: >> ---\n";
    Knight newKnight;
    std::cout << "Type Arthur 100 30 and press Enter: ";
    std::cin >> newKnight;
    std::cout << "You entered " << newKnight << '\n';
    check("newKnight == arthur", newKnight == arthur, true);

    std::cout << "\n--- Putting it together: Find the strongest Knight ---\n";
    Knight roundTable[] {arthur, lancelot, gawain, squire};
    Knight strongest {roundTable[0]};
    for (const Knight& knight : roundTable) {
        if (knight > strongest) {
            strongest = knight;
        }
    }
    std::cout << "Strongest: " << strongest << '\n';

    return 0;
}

void check(const char* label, bool actual, bool expected) {
    std::cout << std::boolalpha << std::left << std::setw(22) << label
              << std::setw(7) << actual
              << (actual == expected ? "PASS" : "FAIL") << '\n';
}