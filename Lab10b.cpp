#include <iostream>
#include <iomanip>
 
int main()
{
    std::cout << std::setw(7) << "Decimal"
              << std::setw(7) << "Octal"
              << std::setw(14) << "Hexadecimal"
              << std::setw(12) << "Character" << std::endl;
 
    std::cout << std::showbase;
 
    for (int value {33}; value <= 70; ++value) {
        std::cout << std::dec << std::setw(7) << value
                  << std::oct << std::setw(7) << value
                  << std::hex << std::setw(14) << value
                  << std::setw(12) << static_cast<char>(value) << std::endl;
    }
 
    return 0;
}
 