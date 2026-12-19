#include <iostream>

int main()
{
    int num1 {0};
    int num2 {0};
    int num3 {0};
    int num4 {0};

    std::cout << "Enter four integers: ";
    std::cin >> num1 >> num2 >> num3 >> num4;

    int sum {num1 + num2 + num3 + num4};
    double average {sum / 4.0};
    int product {num1 * num2 * num3 * num4};

    int smallest {num1};
    int largest {num1};

    if ( num2 < smallest ) {
        smallest = num2;
    }

    if ( num3 < smallest ) {
        smallest = num3;
    }

    if ( num4 < smallest ) {
        smallest = num4;
    }

    if ( num2 > largest ) {
        largest = num2;
    }

    if ( num3 > largest ) {
        largest = num3;
    }

    if ( num4 > largest ) {
        largest = num4;
    }

    std::cout << std::endl;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Average: " << average << std::endl;
    std::cout << "Product: " << product << std::endl;
    std::cout << "Smallest: " << smallest << std::endl;
    std::cout << "Largest: " << largest << std::endl;

    std::cout << std::endl;
    std::cout << "Even or Odd:" << std::endl;

    if ( num1 % 2 == 0 ) {
        std::cout << num1 << " is even" << std::endl;
    }
    else {
        std::cout << num1 << " is odd" << std::endl;
    }

    if ( num2 % 2 == 0 ) {
        std::cout << num2 << " is even" << std::endl;
    }
    else {
        std::cout << num2 << " is odd" << std::endl;
    }

    if ( num3 % 2 == 0 ) {
        std::cout << num3 << " is even" << std::endl;
    }
    else {
        std::cout << num3 << " is odd" << std::endl;
    }

    if ( num4 % 2 == 0 ) {
        std::cout << num4 << " is even" << std::endl;
    }
    else {
        std::cout << num4 << " is odd" << std::endl;
    }

    return 0;
}