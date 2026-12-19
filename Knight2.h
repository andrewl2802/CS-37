// CS 37 – Lab12b: Operator Overloading with Heap Data
// Knight2.h
//
// health_ is now stored on the heap, so Knight needs the Rule of 3.


#ifndef KNIGHT2_H
#define KNIGHT2_H
#include <iostream>

class Knight {
    // Friend functions
    friend std::ostream& operator<<(std::ostream& out, const Knight& knight);
    friend std::istream& operator>>(std::istream& in, Knight& knight);

public:
    // Constructors
    Knight();
    Knight(const char* name, int health, int power);

    // Rule of 3 additions
    ~Knight();
    Knight(const Knight& other);
    Knight& operator=(const Knight& right);

    // Mutator function
    void setName(const char* name);

    // Accessor functions
    int getHealth() const;
    int getPower() const;

    bool operator==(const Knight& right) const;
    bool operator!=(const Knight& right) const;
    bool operator<(const Knight& right) const;
    bool operator>(const Knight& right) const;
    bool operator<=(const Knight& right) const;
    bool operator>=(const Knight& right) const;

    Knight& operator++();     // prefix:  ++knight
    Knight operator++(int);   // postfix: knight++
    Knight& operator--();     // prefix:  --knight
    Knight operator--(int);   // postfix: knight--

private:
    char name_[20] {};
    int* health_ {nullptr};
    int power_ {0};
};

#endif