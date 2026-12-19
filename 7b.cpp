// CS 37 - Lab - Pointer and Array Practice
//
// Fill in each TODO
// Do not change any of the code that is already here

#include <iostream>

// Function prototypes
void swapValues(int* a, int* b);
int* findMax(int arr[], int size);

int main()
{
    // ---------- Part 1: Pointer Basics ----------
    int score {82};
    int* scorePtr {&score};

    std::cout << "score    = " << score     << std::endl;
    std::cout << "&score   = " << &score    << std::endl;
    std::cout << "scorePtr = " << scorePtr  << std::endl;
    std::cout << "*scorePtr= " << *scorePtr << std::endl;

    // TODO: use *scorePtr to change score to 95
    *scorePtr = 95;

    std::cout << "\nscore after *scorePtr = 95: " << score << std::endl << std::endl;


    // ---------- Part 2: swapValues ----------
    int x {3}, y {8};
    std::cout << "Before swap: x = " << x << ", y = " << y << std::endl;

    // TODO: call swapValues so that x and y trade values
    swapValues(&x, &y);

    std::cout << "After swap:  x = " << x << ", y = " << y << std::endl << std::endl;


    // ---------- Part 4: Put it together ----------
    int scores[6] {82, 91, 76, 88, 95, 68};
    int* p {scores};

    std::cout << "Original scores[]: ";

    // TODO: print every element using *(p + i) -- not scores[i]
    for (int i {0}; i < 6; ++i) {
        std::cout << *(p + i) << " ";
    }

    std::cout << std::endl;

    int* maxPtr {findMax(scores, 6)};
    std::cout << "\nThe highest score is " << *maxPtr
             << " (at index " << (maxPtr - scores) << ")" << std::endl;

    // TODO: call swapValues to swap scores[0] with *maxPtr
    swapValues(&scores[0], maxPtr);

    std::cout << "\nAfter swapping first and highest score: ";

    // TODO: print every element again, same way as above
    for (int i {0}; i < 6; ++i) {
        std::cout << *(p + i) << " ";
    }

    std::cout << std::endl;

    return 0;
}// end main()


// ---------- Part 2: A function that TAKES a pointer ----------
// Swaps the values pointed to by a and b. Nothing is returned
// the swap happens through the pointers themselves.

void swapValues(int* a, int* b)
{

    // TODO: swap *a and *b (you'll need a temporary int)
    int temp {*a};
    *a = *b;
    *b = temp;

}// end swapValues()


// ---------- Part 3: A function that RETURNS a pointer ----------
// Returns the address of the largest element in arr.

int* findMax(int arr[], int size)
{

    // TODO: walk through arr, track the address of the largest
    // element seen so far, and return that address
    int* maxPtr {arr};

    for (int i {1}; i < size; ++i) {
        if (*(arr + i) > *maxPtr) {
            maxPtr = arr + i;
        }
    }

    return maxPtr;
}// end findMax()