#include <iostream>
#include <iomanip>

template <typename T> void sort(T*, int);
template <typename T> void print_array(const T*, int);

int main()
{
    const int SIZE {5};

    int    intArray[SIZE]    = {4, 7, 73, 12, 23};
    char   charArray[SIZE]   = {'y', 'b', 'e', 'm', 'c'};
    double doubleArray[SIZE] = {3.14, 1.59, 2.65, 5.89, 4.23};

    std::cout << "Originals-------------------------\n";
    print_array(intArray, SIZE);
    print_array(charArray, SIZE);
    print_array(doubleArray, SIZE);

    sort(intArray, SIZE);
    sort(charArray, SIZE);
    sort(doubleArray, SIZE);

    std::cout << "\nSorted----------------------------\n";
    print_array(intArray, SIZE);
    print_array(charArray, SIZE);
    print_array(doubleArray, SIZE);

    return 0;
}

template <typename T> void sort(T* arrayPtr, int size)
{
    for (int pass {1}; pass < size; ++pass) {
        for (int i {0}; i < size - pass; ++i) {
            if (arrayPtr[i] > arrayPtr[i + 1]) {
                T temp {arrayPtr[i]};
                arrayPtr[i] = arrayPtr[i + 1];
                arrayPtr[i + 1] = temp;
            }
        }
    }
}

template <typename T> void print_array(const T* arrayPtr, int size)
{
    for (int i {0}; i < size; ++i) {
        std::cout << std::setw(6) << arrayPtr[i];
    }
    std::cout << std::endl;
}