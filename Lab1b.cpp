#include <iostream>

int main(void)
{
 // Part 1
  std::cout << "---Part 1----------------\n\n"
            << "   *\n"
            << "  ***\n"
            << " *****\n\n";

  // Part 2
  int num1 = 17 / 5;
  int num2 = 17 % 5;

  std::cout << "---Part 2----------------\n\n";
  std::cout << "17 / 5 is " << num1 << " remainder " << num2 << "\n\n";

  // Part 3
  float radius;
  float pi = 3.14;
  float diameter = 0;
  float circumference = 0;
  float area = 0;

  std::cout << "---Part 3----------------\n\n";
  std::cout << "Enter the radius of a circle: ";
  std::cin >> radius;

  diameter = radius * 2;
  circumference = 2 * pi * radius;
  area = pi * radius * radius;

  std::cout << "\nRadius is " << radius << "\n";
  std::cout << "Diameter is " << diameter << "\n";
  std::cout << "Circumference is " << circumference << "\n";
  std::cout << "Area is " << area << "\n";

  return 0;     
}