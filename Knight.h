// CS 37 – Lab12a: Operator Overloading
// Knight.h

#ifndef KNIGHT_H
#define KNIGHT_H

#include <iostream>

class Knight {

    // Friend functions
    friend std::ostream& operator<<(std::ostream& out, const Knight& knight);
    friend std::istream& operator>>(std::istream& in, Knight& knight);

public:
    // Constructors
    Knight();
    Knight(const char* name, int health, int power);

    // Mutator functions
    void setName(const char* name);

    // Accessor functions (operator overloads)
    bool operator==(const Knight& right) const;
    bool operator!=(const Knight& right) const;
    bool operator<(const Knight& right) const;
    bool operator>(const Knight& right) const;
    bool operator<=(const Knight& right) const;
    bool operator>=(const Knight& right) const;

private:
    char name_[20] {};
    int health_ {0};
    int power_ {0};
};

#endif