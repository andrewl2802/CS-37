#ifndef MYINTEGER_H
#define MYINTEGER_H

class MyInteger {
public:
    MyInteger(int);                        // constructor, sets starting value
    int get() const;                       // grab the number
    void set(int);                         // change the number
    void add(int);                         // add to the number
    void subtract(int);                    // subtract from the number
    void multiply(int);                    // multiply the number
    int compare(const MyInteger&) const;   // 0 if less, 1 if equal, 2 if greater

private:
    int number {0};                        // the one int we're storing
};

#endif