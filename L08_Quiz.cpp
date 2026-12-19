#include <iostream>
#include "Car.h"

int main() 
{
  Car my_car {2020};
  std::cout << "My car year is " << my_car.getYear();
  my_car.setYear(2025);
  std::cout << "\nMy car year is now " << my_car.getYear();

  Car your_car;
  std::cout << "\nYour car year is " << your_car.getYear();
  std::cout << std::endl;
  my_car.older(your_car);
  std::cout << std::endl;
} //end main