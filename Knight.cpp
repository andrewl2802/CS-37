// CS 37 – Lab12a: Operator Overloading
// Knight.cpp
// Implements Knight.h

#include "Knight.h"

#include <cstring>
#include <iomanip>

// Constructors
Knight::Knight() {
    setName("Unknown");
    health_ = 0;
    power_ = 0;
}

Knight::Knight(const char* name, int health, int power) {
    setName(name);
    health_ = health;
    power_ = power;
}

// Mutator Function
void Knight::setName(const char* name) {
    int i {0};
    while (name[i] != '\0' && i < 19) {
        name_[i] = name[i];
        ++i;
    }
    name_[i] = '\0';
}

// ---------- TODO 1: operator==() ----------
bool Knight::operator==(const Knight& right) const {

    // Return true only if name_, health_, and power_ all match right's
    // Hint: char arrays can't be compared with ==
    //           Use std::strcmp(), returns 0 when two C-strings match

    return std::strcmp(name_, right.name_) == 0 &&
        health_ == right.health_ &&
        power_ == right.power_;
}

// ---------- TODO 2: operator!=() ----------
bool Knight::operator!=(const Knight& right) const {

    // Return the opposite of ==
    // Hint: use the operator== you just wrote
    //       *this is the calling Knight

    return !(*this == right);
}

// ---------- TODO 3: operator<<() ----------
std::ostream& operator<<(std::ostream& out, const Knight& knight) {

    // Print the knight in this format:  Arthur (health 100, power 30)
    // Use out, not std::cout
    // Return the stream so outputs can cascade:  std::cout << k1 << k2;

    out << knight.name_ << " (health " << knight.health_
        << ", power" << knight.power_ << ")";
  
    return out;
}

// ---------- TODO 4: operator<() ----------
bool Knight::operator<(const Knight& right) const {

    // Return true if this knight has less power than right

    return power_ < right.power_;
}

// ---------- TODO 5: operator>() ----------
bool Knight::operator>(const Knight& right) const {

    // Return true if this knight has more power than right
    // Hint: a > b is the same as b < a ... use operator<()

    return right < *this;
}

// ---------- TODO 6: operator<=() ----------
bool Knight::operator<=(const Knight& right) const {

    // Return true if this knight has less or equal power compared to right
    // Hint: a <= b is the same as "not b < a" ... use operator<()

    return !(right < *this);
}

// ---------- TODO 7: operator>=() ----------
bool Knight::operator>=(const Knight& right) const {

    // Return true if this knight has more or equal power compared to right
    // Hint: a >= b is the same as "not a < b" ... use your operator<()

    return !(*this < right);
}

// ---------- TODO 8: operator>>() ----------
std::istream& operator>>(std::istream& in, Knight& knight) {

    // Read the name, health, and power from in, in that order
    // Hint: use std::setw(20) before the name so it can't overflow name_
    // Return the stream so input can cascade:  std::cin >> k1 >> k2;
    in >> std::setw (20) >> knight.name_ >> knight.health_ >> knight.power_;
  
    return in;
}
