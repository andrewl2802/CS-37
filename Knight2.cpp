// CS 37 – Lab12b: Operator Overloading with Heap Data
// Knight2.cpp
//
// This is the in-class lab with one change:
//    health_ is now an int* that points to an int on the heap
//    The constructors already allocate it
//
// Complete TODO 1 through TODO 9

#include "Knight2.h"

#include <cstring>
#include <iomanip>

Knight::Knight() {
    setName("Unknown");
    health_ = new int {0};
    power_ = 0;
}

Knight::Knight(const char* name, int health, int power) {
    setName(name);
    health_ = new int {health};
    power_ = power;
}

// ---------- TODO 1 and 2 are further down ----------

// ---------- TODO 3: destructor ----------
Knight::~Knight() {
    // Release the heap memory this knight owns.
    *health_ = 0;       // clear out data on heap
    delete health_;     // give memory back to the heap
    health_ = nullptr;  // point somewhere else
}

// ---------- TODO 4: copy constructor ----------
Knight::Knight(const Knight& other) {
    // Deep copy: allocate a new int holding the same value as other's health
    setName(other.name_);
    health_ = new int {*other.health_};
    power_ = other.power_;
}

// ---------- TODO 5: copy assignment operator ----------
Knight& Knight::operator=(const Knight& right) {
    // 1. Check for self-assignment
    if (this != &right) {
        // 2. Copy the name, health VALUE, and power from right
        setName(right.name_);
        *health_ = *right.health_;
        power_ = right.power_;
    }
    // 3. Return *this
    return *this;
}

// Copies up to 19 characters of name into name_
void Knight::setName(const char* name) {
    int i {0};
    while (name[i] != '\0' && i < 19) {
        name_[i] = name[i];
        ++i;
    }
    name_[i] = '\0';
}

int Knight::getHealth() const {
    return *health_;
}

int Knight::getPower() const {
    return power_;
}

// ---------- TODO 1: fix operator==() ----------
bool Knight::operator==(const Knight& right) const {
    // Fixed: compare the health VALUES, not the pointer addresses
    return std::strcmp(name_, right.name_) == 0
           && *health_ == *right.health_
           && power_ == right.power_;
}

bool Knight::operator!=(const Knight& right) const {
    return !(*this == right);
}

bool Knight::operator<(const Knight& right) const {
    return power_ < right.power_;
}

bool Knight::operator>(const Knight& right) const {
    return right < *this;
}

bool Knight::operator<=(const Knight& right) const {
    return !(right < *this);
}

bool Knight::operator>=(const Knight& right) const {
    return !(*this < right);
}

// ---------- TODO 6: prefix ++ ----------
Knight& Knight::operator++() {
    // Add 1 to health and return the updated knight
    ++(*health_);
    return *this;
}

// ---------- TODO 7: postfix ++ ----------
Knight Knight::operator++(int) {
    // Save a copy, add 1 to health, return the copy
    Knight temp {*this};
    ++(*this);
    return temp;
}

// ---------- TODO 8: prefix -- ----------
Knight& Knight::operator--() {
    // Subtract 1 from health, but never go below 0
    if (*health_ > 0) {
        --(*health_);
    }
    return *this;
}

// ---------- TODO 9: postfix -- ----------
Knight Knight::operator--(int) {
    // Save a copy, subtract 1 from health, return the copy
    Knight temp {*this};
    --(*this);
    return temp;
}

// ---------- TODO 2: fix operator<< ----------
std::ostream& operator<<(std::ostream& out, const Knight& knight) {
    // Fixed: dereference health_ to print the value, not the address
    out << knight.name_ << " (health " << *knight.health_
        << ", power " << knight.power_ << ")";
    return out;
}

std::istream& operator>>(std::istream& in, Knight& knight) {
    // Already updated: *knight.health_ reads into the int on the heap.
    in >> std::setw(20) >> knight.name_ >> *knight.health_ >> knight.power_;
    return in;
}