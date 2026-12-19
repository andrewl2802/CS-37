#ifndef DATE_H
#define DATE_H
#include <iostream>

class Date
{
public:
    // Constructor with no arguments
    Date()
    {
        std::cout << "Date has been created\n";
        monPtr  = new int {1};
        dayPtr  = new int {1};
        yearPtr = new int {2026};
    }

    // Constructor with 3 arguments
    Date(int m, int d, int y)
    {
        std::cout << "Date has been created\n";
        monPtr  = new int {m};
        dayPtr  = new int {d};
        yearPtr = new int {y};
    }
    // Copy Constructor
    Date(const Date& rhs)
    {
        std::cout << "Date has been created / copied\n";
        monPtr  = new int { rhs.getMonth() };
        dayPtr  = new int { rhs.getDay()   };
        yearPtr = new int { rhs.getYear()  };

        // Shallow copy, don't do this with heap data
        // monPtr = rhs.monPtr;
      
    }
    // Destructor
    ~Date()
    {
        std::cout << "Date has been destroyed\n";
        *monPtr = 0;
        *dayPtr = 0;    // wipe heap data
        *yearPtr = 0;   // if we forget...bad mem management
        delete monPtr;
        delete dayPtr;    // give memory back to heap
        delete yearPtr;   // if we forget...memory leap
        monPtr = nullptr;
        dayPtr = nullptr;    // point somewhere else
        yearPtr = nullptr;   // if we forget...dangling pointer
    }

    // Accesssor FUnctions
    int getMonth() const { return *monPtr; }
    int getDay() const   { return *dayPtr; }
    int getYear() const  { return *yearPtr; }

    void printDate() const
    {
        std::cout << "\nDate is: " << *monPtr
                  << " / " << *dayPtr
                  << " / " << *yearPtr << std::endl;
    }

    // BAD Accessor Functions
    int* getMonthBad1()  { return monPtr; }
    int*& getMonthBad2() { return monPtr; }


    // Mutator Functions
    void setMonth(int m) { *monPtr = m;  }
    void setDay(int d)   { *dayPtr = d;  }
    void setYear(int y)  { *yearPtr = y; }

private:
    int* monPtr  {nullptr};
    int* dayPtr  {nullptr};
    int* yearPtr {nullptr};

};
#endif