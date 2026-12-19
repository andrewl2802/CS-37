#ifndef BAGARRAY_H
#define BAGARRAY_H
#include <iostream>

class BagArray
{
public:
    //Constructors
    BagArray()
    {
        capacity_ = 10;
    }
    BagArray(size_t init_cap)
    {
        if (init_cap > 100)
        {
            std::cout << "Capacity too large, using 100\n";
            init_cap = 100;
        }
        capacity_ = init_cap;
    }
    BagArray(size_t init_cap, int values)
    {
        if (init_cap > 100)
        {
            std::cout << "Capacity too large, using 100\n";
            init_cap = 100;
        }
        capacity_ = init_cap;
        for (size_t i {0}; i < capacity_; ++i)
        {
            array_[i] = values;
        }
    }

    //Destructor
    ~BagArray()
    {
        std::cout << "BagArray object has been destroyed\n";
    }

    //Accessor Function
    size_t getCapacity() const { return capacity_; }

    int getElement(size_t index) const
    {
        if (index < capacity_)
        {
            return array_[index];
        }
        std::cout << "Not a valid index, returning -1\n";
        return -1;
    }

    void printBagArray() const
    {
        for (size_t i {0}; i < capacity_; ++i)
        {
            std::cout << array_[i] << " ";
        }
        std::cout << std::endl;
    }

    //Mutator Function
    void setElement(size_t index, int value)
    {
        if (index < capacity_)
        {
            array_[index] = value;
        }
        else
        {
            std::cout << "Invalid index\n";
        }
    }

private:
    int array_[100] {0};
    size_t capacity_ {0};
};
#endif