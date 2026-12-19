#include <iostream>

class Car
{
public:
  //Constructor
  Car() {}
  Car(int init_year){
    setYear(init_year);
  }

  int getYear() const { return year; }

  void setYear(int y) {
    if (y > 1900){
      year = y;
    }
  }

  void older(Car rhs) {
    if (year < rhs.getYear()) {
      std::cout << "My car is older than yours\n";
    }
    else if (year == rhs.getYear()) {
      std::cout << "They are the same age\n";
    }
    else {
      std::cout << "Your car is older\n";
    }
  } // End Older

private:
  int year {1900};
}; // End Class Car