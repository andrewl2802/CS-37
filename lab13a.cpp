#include <algorithm>
#include <iostream>
#include <vector>

void userInput(int, std::vector<int>&);
void sortVector(std::vector<int>&);
void printVector(const std::vector<int>&);

int main() {
    std::vector<int> numbers;
    int input {0};

    // cin >> input is false if the user types something that is not a number,
    // which ends the loop instead of looping forever
    std::cout << "Enter an integer from 10 to 100 (-1 to stop): ";
    while (std::cin >> input && input != -1) {
        if (input >= 10 && input <= 100) {
            userInput(input, numbers);
        }
        else {
            std::cout << "Number must be between 10 and 100\n";
        }
        std::cout << "Enter an integer from 10 to 100 (-1 to stop): ";
    }

    sortVector(numbers);
    std::cout << "\nSorted vector of unique integers:\n";
    printVector(numbers);

    return 0;
}

// Adds input to the vector if it is not already there
void userInput(int input, std::vector<int>& numbers) {
    bool found {std::binary_search(numbers.begin(), numbers.end(), input)};

    if (found) {
        std::cout << "duplicate, not added to vector\n";
    }
    else {
        numbers.push_back(input);
        sortVector(numbers);
    }
}

// Sorts the vector from smallest to largest
void sortVector(std::vector<int>& numbers) {
    std::sort(numbers.begin(), numbers.end());
}

// Prints each value in the vector
void printVector(const std::vector<int>& numbers) {
    for (const int& number : numbers) {
        std::cout << number << " ";
    }
    std::cout << '\n';
}