#include <iostream>
 
template <typename T1, typename T2> void largerOf(T1 a, T2 b);
template <typename T> void swapValues(T& a, T& b);
 
int main()
{
    // Part 1
    std::cout << "---Part 1----------------\n\n";
 
    std::cout << "Larger of 4 and 7.5 is: ";
    largerOf(4, 7.5);
    std::cout << "\n";
 
    std::cout << "Larger of 9 and 3 is: ";
    largerOf(9, 3);
    std::cout << "\n\n";
 
    // Part 2
    std::cout << "---Part 2----------------\n\n";
 
    int int1 {10};
    int int2 {25};
 
    std::cout << "Integers before swap: " << int1 << " " << int2 << "\n";
    swapValues(int1, int2);
    std::cout << "Integers after swap:  " << int1 << " " << int2 << "\n\n";
 
    double dbl1 {3.14};
    double dbl2 {9.81};
 
    std::cout << "Doubles before swap: " << dbl1 << " " << dbl2 << "\n";
    swapValues(dbl1, dbl2);
    std::cout << "Doubles after swap:  " << dbl1 << " " << dbl2 << "\n";
 
    return 0;
}
 
template <typename T1, typename T2> void largerOf(T1 a, T2 b)
{
    if (a > b) {
        std::cout << a;
    }
    else {
        std::cout << b;
    }
}
 
template <typename T> void swapValues(T& a, T& b)
{
    T temp {a};
    a = b;
    b = temp;
}
