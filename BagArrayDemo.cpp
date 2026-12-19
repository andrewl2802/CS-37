#include <iostream>
#include "BagArray.h"

int main()
{
    std::cout << "\n--- Default constructor (array of 10 ints, all 0) ---\n";
    BagArray a;
    std::cout << "Capacity: " << a.getCapacity() << "\n";
    a.printBagArray();

    std::cout << "\n--- Capacity constructor (array of 5 ints, all 0)---\n";
    BagArray b {5};
    std::cout << "Capacity: " << b.getCapacity() << "\n";
    b.printBagArray();

    std::cout << "\n--- Capacity + value constructor (array of 4 ints, all 7s)---\n";
    BagArray c {4, 7};
    c.printBagArray();

    std::cout << "\n--- Capacity over the maximum ---\n";
    BagArray big {500, 1};
    std::cout << "Capacity: " << big.getCapacity() << "\n";

    std::cout << "\n--- setElement / getElement ---\n";
    b.setElement(0, 11);
    b.setElement(4, 99);
    std::cout << "b[0] = " << b.getElement(0) << "\n";
    std::cout << "b[4] = " << b.getElement(4) << "\n";
    b.printBagArray();

    std::cout << "\n--- Out-of-range access ---\n";
    b.setElement(5, 1);
    int bad {b.getElement(100)};
    std::cout << "b[100] = " << bad << "\n";

    std::cout << "\n--- End of main (Destructors are called now) ---\n";
    return 0;
}
