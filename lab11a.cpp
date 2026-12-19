#include <iostream>
#include "Date.h"

int main()
{

    std::cout << "\ndate1------\n";
    Date date1;
    date1.printDate();

    std::cout << "\ntoday------\n";
    Date today {10, 7, 2026};
    today.printDate();
    std::cout << std::endl;
    today.setDay(8);
    std::cout << "tomorrow------";
    today.printDate();

    std::cout << "\ntoday_copy------\n";
    Date today_copy {today};
    today_copy.printDate();

    std::cout << "\ntoday_copy--using .getMonthBad1----";
    int* mPtr = today_copy.getMonthBad1();
    *mPtr = 123;today_copy.printDate();
    std::cout << std::endl;


    std::cout << "\ntoday_copy--using .getMonthBad2----";
    int* mRef = today_copy.getMonthBad2();
    *mRef = 456;
    today_copy.printDate();

    std::cout << "\nEnd of main()" << std::endl;

}
