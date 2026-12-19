#ifndef L09_CAR_H
#define L09_CAR_H

class Car
{
public:
    // Constructor-------------------------------------

    // TODO: add default arguments
    Car(int init_year = 1900, int init_mileage = 0);

    // Destructor--------------------------------------
    ~Car();

    // Static Member Function--------------------------
    static int getCount();

    // Accessor Member Functions-----------------------
    int getYear() const;
    int getMileage() const;
    int getAge() const;
    void older(const Car& rhs) const;

    // Mutator Member Functions------------------------
    void setYear(int y);
    void drive(int miles);

private:
    int year_ {1900};
    int mileage_ {0};
    int age_ {0};

    // static Data Member------------------------------
    static int count_;

    // Utility Function--------------------------------
    //   private, can only be called by member functions
    void updateAge_();

};// end class Car

#endif
