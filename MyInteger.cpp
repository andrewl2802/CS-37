#include "MyInteger.h"

// use set() so the value goes through the same spot every time
MyInteger::MyInteger(int n)
{
    set(n);
}

// just hands back the number
int MyInteger::get() const
{
    return number;
}

// overwrite the number
void MyInteger::set(int n)
{
    number = n;
}

// add n to the number
void MyInteger::add(int n)
{
    number += n;
}

// take n away from the number
void MyInteger::subtract(int n)
{
    number -= n;
}

// multiply the number by n
void MyInteger::multiply(int n)
{
    number *= n;
}

// start by assuming they're equal, then check less/greater
int MyInteger::compare(const MyInteger& other) const
{
    int result {1};

    if (number < other.get()) {
        result = 0;
    }
    else if (number > other.get()) {
        result = 2;
    }

    return result;
}