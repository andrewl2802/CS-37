// CS 37 – Lab12b: Operator Overloading with Heap Data
// lab12b.cpp
//
// Tests the Knight class.  Do not change this file.
// Compile:  g++ -std=c++20 Knight.cpp lab12b.cpp -o lab12b

#include <iomanip>
#include <iostream>

#include "Knight2.h"

// Prints one test result for a true/false check
void check(const char* label, bool actual, bool expected);

// Prints one test result for a number check
void checkValue(const char* label, int actual, int expected);


int main() {
    Knight arthur {"Arthur", 100, 30};
    Knight arthurTwin {"Arthur", 100, 30};
    Knight lancelot {"Lancelot", 90, 30};
    Knight gawain {"Gawain", 120, 45};

    std::cout << "--- TODO 1: fix == ---\n";
    check("arthur == arthurTwin", arthur == arthurTwin, true);
    check("arthur == lancelot", arthur == lancelot, false);
    check("arthur != arthurTwin", arthur != arthurTwin, false);

    std::cout << "\n--- TODO 2: fix << ---\n";
    std::cout << arthur << '\n';
    std::cout << "Expected: Arthur (health 100, power 30)\n";

    std::cout << "\n--- TODO 4: copy constructor ---\n";
    Knight copy {arthur};
    copy.setName("Copy");
    ++copy;
    checkValue("copy health", copy.getHealth(), 101);
    checkValue("arthur health (unchanged)", arthur.getHealth(), 100);

    std::cout << "\n--- TODO 5: copy assignment ---\n";
    Knight temp {"Temp", 1, 1};
    temp = arthur;
    --temp;
    checkValue("temp health", temp.getHealth(), 99);
    checkValue("arthur health (unchanged)", arthur.getHealth(), 100);
    Knight& sameKnight {arthur};
    arthur = sameKnight;
    checkValue("after self-assignment", arthur.getHealth(), 100);

    std::cout << "\n--- TODO 6: prefix ++ ---\n";
    checkValue("(++gawain) health", (++gawain).getHealth(), 121);
    checkValue("gawain health", gawain.getHealth(), 121);
    ++(++gawain);
    checkValue("after ++(++gawain)", gawain.getHealth(), 123);

    std::cout << "\n--- TODO 7: postfix ++ ---\n";
    Knight before {gawain++};
    checkValue("gawain++ returns", before.getHealth(), 123);
    checkValue("gawain health", gawain.getHealth(), 124);

    std::cout << "\n--- TODO 8: prefix -- ---\n";
    checkValue("(--lancelot) health", (--lancelot).getHealth(), 89);
    checkValue("lancelot health", lancelot.getHealth(), 89);
    Knight fallen {"Fallen", 0, 5};
    --fallen;
    checkValue("health stays at 0", fallen.getHealth(), 0);

    std::cout << "\n--- TODO 9: postfix -- ---\n";
    Knight earlier {lancelot--};
    checkValue("lancelot-- returns", earlier.getHealth(), 89);
    checkValue("lancelot health", lancelot.getHealth(), 88);

    std::cout << "\n--- >> (from Lab 12a) ---\n";
    Knight newKnight;
    std::cout << "Type Arthur 100 30 and press Enter: ";
    std::cin >> newKnight;
    std::cout << "You entered " << newKnight << '\n';
    check("newKnight == arthur", newKnight == arthur, true);

    std::cout << "\n--- Putting it together: Finding the Strongest Knight ---\n";
    Knight roundTable[] {arthur, lancelot, gawain, fallen};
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
    std::cout << std::boolalpha << std::left << std::setw(30) << label
              << std::setw(7) << actual
              << (actual == expected ? "PASS" : "FAIL") << '\n';
}

void checkValue(const char* label, int actual, int expected) {
    std::cout << std::left << std::setw(30) << label
              << std::setw(7) << actual
              << (actual == expected ? "PASS" : "FAIL") << '\n';
}