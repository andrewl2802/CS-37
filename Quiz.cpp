#include <iostream>

int main() {
    int a {7};
    int b {3};

    a = a + b;
    b = a - b;
    a = a - b;

    std::cout << "a is " << a << "\n";
    std::cout << "b is " << b << "\n";
} //end main