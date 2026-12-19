#include <iostream>

int main() {

    // Part 1
    std::cout << "Part 1:" << std::endl;
    std::cout << "  *" << std::endl;
    std::cout << " ***" << std::endl;
    std::cout << "*****" << std::endl;

    std::cout << std::endl;

    // Part 2
    std::cout << "Part 2:" << std::endl;

    int num1 = 17;
    int num2 = 5;

    std::cout << num1 << " / " << num2 << " = " << num1 / num2;
    std::cout << " remainder " << num1 % num2 << std::endl;

    std::cout << std::endl;

    // Part 3
    std::cout << "Part 3:" << std::endl;

    double radius;
    double pi = 3.14;

    std::cout << "Enter the radius of a circle: ";
    std::cin >> radius;

    double diameter = 2 * radius;
    double circumference = 2 * pi * radius;
    double area = pi * radius * radius;

    std::cout << "Diameter: " << diameter << std::endl;
    std::cout << "Circumference: " << circumference << std::endl;
    std::cout << "Area: " << area << std::endl;

    return 0;
}