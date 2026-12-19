#include <iostream>
#include <iomanip>

int main()
{
    const int SIZE {300};
    bool primes[SIZE] {};

    for (int i {0}; i < SIZE; ++i) {
        primes[i] = true;
    }

    for (int i {2}; i < SIZE; ++i) {
        if (primes[i] == true) {
            for (int multiple {i * 2}; multiple < SIZE; multiple += i) {
                primes[multiple] = false;
            }
        }
    }

    std::cout << "Primes from 2 to 299 are:\n\n";

    int count {0};

    for (int i {2}; i < SIZE; ++i) {
        if (primes[i] == true) {
            std::cout << std::setw(4) << i << " ";
            ++count;

            if (count % 5 == 0) {
                std::cout << "\n";
            }
        }
    }

    std::cout << "\n\nNumber of primes found: " << count << "\n";

    return 0;
}