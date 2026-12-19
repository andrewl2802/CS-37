#include <iostream>

int main()
{
    // Number of classes (on the heap)
    int* numClasses {new int {0}};
    std::cout << "Enter number of classes you are taking: ";
    std::cin >> *numClasses;
    std::cout << '\n';

    // Array of grades sized at run-time
    double* grades {new double[*numClasses] {0}};

    // Loop counter (on the heap)
    int* i {new int {0}};

    // Get each grade
    for (*i = 0; *i < *numClasses; *i += 1) {
        std::cout << "Enter grade of class " << *i + 1 << ": ";
        std::cin >> grades[*i];
        std::cout << '\n';
    }

    // Print each grade and add it to the total
    double* total {new double {0.0}};
    for (*i = 0; *i < *numClasses; *i += 1) {
        std::cout << "Grade for class " << *i + 1 << " is " << grades[*i] << '\n';
        *total += grades[*i];
    }

    // Average grade
    double* average {new double {*total / *numClasses}};
    std::cout << "\nAverage is " << *average << "\n\n";

    // Release the grade memory
    delete[] grades;
    delete numClasses;
    delete i;
    delete total;
    delete average;
    grades = nullptr;
    numClasses = nullptr;
    i = nullptr;
    total = nullptr;
    average = nullptr;

    // Circle area
    double* radius {new double {0.0}};
    std::cout << "Enter the radius of a circle: ";
    std::cin >> *radius;

    double* area {new double {3.14 * *radius * *radius}};
    std::cout << "\nThe area of your circle is " << *area << '\n';

    // Release the circle memory
    delete radius;
    delete area;
    radius = nullptr;
    area = nullptr;

    return 0;
}