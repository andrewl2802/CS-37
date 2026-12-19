#include <iostream>

int main()
{
    int binaryNumber {0};

    std::cout << "Andrew's Binary to Decimal Converter" << std::endl;
    std::cout << "Please enter a 5-digit integer." << std::endl;
    std::cout << "Use only 0s and 1s and the first digit must be 1: ";
    std::cin >> binaryNumber;

    int digit1 {binaryNumber / 10000};
    int digit2 {(binaryNumber / 1000) % 10};
    int digit3 {(binaryNumber / 100) % 10};
    int digit4 {(binaryNumber / 10) % 10};
    int digit5 {binaryNumber % 10};

    if ( binaryNumber >= 10000 && binaryNumber <= 99999 &&
         digit1 == 1 &&
         (digit2 == 0 || digit2 == 1) &&
         (digit3 == 0 || digit3 == 1) &&
         (digit4 == 0 || digit4 == 1) &&
         (digit5 == 0 || digit5 == 1) ) {

        int decimalNumber {digit1 * 16 +
                           digit2 * 8 +
                           digit3 * 4 +
                           digit4 * 2 +
                           digit5};

        std::cout << std::endl;
        std::cout << "Your number in binary is: "
                  << binaryNumber << std::endl;
        std::cout << "Your number in decimal is: "
                  << decimalNumber << std::endl;
    }
    else {
        std::cout << std::endl;
        std::cout << "Error: invalid binary number." << std::endl;
        std::cout << "Enter 5 digits using only 0s and 1s, "
                  << "with 1 as the first digit." << std::endl;
    }

    return 0;
}