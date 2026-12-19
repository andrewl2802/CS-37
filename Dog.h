#ifndef DOG_H
#define DOG_H

#include <iostream>

class Dog {
public:
    Dog(const char* name, int age, int capacity)
    {
        setName(name);
        age_ = new int {age};
        capacity_ = capacity;
        numWeights_ = 0;
        weights_ = new double[capacity_] {};
    }

    // TODO 1: destructor
    ~Dog()
    {
        std::cout << "[destructor] " << name_ << '\n';
        delete age_;          // single int on the heap
        delete[] weights_;    // array on the heap needs delete[]
        age_ = nullptr;
        weights_ = nullptr;
    }

    // TODO 2: copy constructor (deep copy)
    Dog(const Dog& other)
    {
        std::cout << "[copy constructor] " << other.name_ << '\n';
        setName(other.name_);                  // name_ is a plain array, copy chars
        age_ = new int {*other.age_};          // new int with the same value
        capacity_ = other.capacity_;
        numWeights_ = other.numWeights_;
        weights_ = new double[capacity_] {};   // new array of the same size
        for (int i {0}; i < numWeights_; ++i)
        {
            weights_[i] = other.weights_[i];   // copy each weight
        }
    }

    // Accessor Functions
    int getAge() const { return *age_; }

    void print() const
    {
        std::cout << name_ << " (age " << *age_ << ") weights "
                  << numWeights_ << "/" << capacity_ << ":";
        for (int i {0}; i < numWeights_; ++i)
        {
            std::cout << ' ' << weights_[i];
        }
        std::cout << '\n';
    }

    // Mutator Functions
    void setAge(int age) { *age_ = age; }

    // Copies up to 19 characters into name_
    void setName(const char* name)
    {
        int i {0};
        while (name[i] != '\0' && i < 19) {
            name_[i] = name[i];
            ++i;
        }
        name_[i] = '\0';
    }

    bool addWeight(double pounds)
    {
        if (numWeights_ == capacity_) {
            return false;
        }
        weights_[numWeights_] = pounds;
        ++numWeights_;
        return true;
    }

private:
    char name_[20] {};
    int* age_ {nullptr};

    // Log of dog's weight (array of double on the heap)
    double* weights_ {nullptr};
    int capacity_ {0};
    int numWeights_ {0};
};

#endif