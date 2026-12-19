#include <iostream>
#include "L09-Car.h"

int main()
{
    Car my_car {2020};
    Car& my_carRef {my_car};
    Car* my_carPtr {&my_car};
  
    std::cout << "\nCreating my_car with year 2020\n";
    std::cout << "\nmy_car's year is " << my_car.getYear();
    std::cout << "\nmy_car's age is " << (*my_carPtr).getAge();
    std::cout << "\nmy_car's mileage is " << my_carPtr->getMileage();
    std::cout << "\nNumber of cars created so far is " << Car::getCount();

    my_car.setYear(2025);
    std::cout << "\n\nSetting my_car's year to 2025";
    std::cout << "\nmy_car's year is now " << my_car.getYear();
    std::cout << "\nmy_car's age is now " << my_car.getAge();
    std::cout << "\n\nDriving my car for 150 miles";
    my_car.drive(150);
    std::cout << "\nmy_car's mileage is now " << my_car.getMileage();

    Car your_car;
    std::cout << "\n\nCreating your_car with default year\n";
    std::cout << "\nyour_car's year is " << your_car.getYear();
    std::cout << "\nyour_car's age is " << your_car.getAge();
    std::cout << "\nyour_car's mileage is " << your_car.getMileage();
    std::cout << "\nNumber of cars created so far is " << Car::getCount();

    std::cout << "\nComparing my_car to your_car: " << std::endl;
    my_car.older(your_car);
    std::cout << std::endl;
    return 0;
}
