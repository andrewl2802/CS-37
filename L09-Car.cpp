#include <iostream>
#include <ctime>    // time() and localtime()
#include "L09-Car.h"

    // Constructor-------------------------------------

    // TODO: add default arguments
    Car::Car(int init_year, int init_mileage){
        setYear(init_year);
        mileage_ = init_mileage;
        updateAge_(); // call utility function to update age
        ++count_;
    }

    // Destructor--------------------------------------
    Car::~Car() {
        std::cout << "A car has been destroyed\n";
        --count_;
    }

    // Static Member Function--------------------------

    int Car::getCount() { return count_; }


    // Accessor Member Functions-----------------------
    int Car::getYear() const    { return year_;    }
    int Car::getMileage() const { return mileage_; }
    int Car::getAge() const     { return age_;     }

    void Car::older(const Car& rhs) const {
        if (age_ > rhs.getAge()) {
            std::cout << "My car is older than yours\n";
        }
        else if (age_ == rhs.getAge()){
            std::cout << "They are the same age\n";
        }
        else {
            std::cout << "Your car is older\n";
        }
    }// end older()


    // Mutator Member Functions------------------------
    void Car::setYear(int y) {
        if (y > 1900){
            year_ = y;
            updateAge_(); // year changed, recalculate age
        }
    }

    void Car::drive(int miles) {
        mileage_ += miles;
    }

    // static Data Member------------------------------
    int Car::count_ = 0;


    // Utility Function--------------------------------
    //   private, can only be called by member functions
    void Car::updateAge_() {
        std::time_t t = std::time(nullptr);
        int curr_year = std::localtime(&t)->tm_year + 1900;
        age_ = curr_year - year_;
    }
