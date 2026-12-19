#include <iostream>
#include "MyInteger.h"

void displayNumbers(const MyInteger&, const MyInteger&);

int main()
{
    std::cout << "Andrew Le\n\n";

    // make two objects to play with
    MyInteger num1 {7};
    MyInteger num2 {12};

    std::cout << "Initially we have:\n";
    std::cout << "num1 = " << num1.get() << "\n";
    std::cout << "num2 = " << num2.get() << "\n\n";

    // test set()
    std::cout << "Setting num1 to 5\n";
    num1.set(5);
    std::cout << "Now, num1 is " << num1.get()
              << " and num2 is still " << num2.get() << "\n\n";

    // test add()
    std::cout << "Adding 10 to each number\n";
    num1.add(10);
    num2.add(10);
    displayNumbers(num1, num2);

    // test subtract()
    std::cout << "Subtracting 2 from num1 and 5 from num2\n";
    num1.subtract(2);
    num2.subtract(5);
    displayNumbers(num1, num2);

    // test multiply()
    std::cout << "Multiplying both numbers by 3\n";
    num1.multiply(3);
    num2.multiply(3);
    displayNumbers(num1, num2);

    // test compare()
    std::cout << "Let us compare the two numbers now\n";
    std::cout << "Comparing " << num1.get() << " to " << num2.get()
              << " we find: ";

    int result {num1.compare(num2)};

    // turn the 0/1/2 into something readable
    if (result == 0) {
        std::cout << num1.get() << " < " << num2.get() << "\n";
    }
    else if (result == 1) {
        std::cout << num1.get() << " = " << num2.get() << "\n";
    }
    else {
        std::cout << num1.get() << " > " << num2.get() << "\n";
    }

    return 0;
}

// quick helper so we don't repeat the same print line
void displayNumbers(const MyInteger& n1, const MyInteger& n2)
{
    std::cout << "Now, num1 is " << n1.get()
              << " and num2 is " << n2.get() << "\n\n";
}