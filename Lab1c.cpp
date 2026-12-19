// ============================================================
//  Lab01c: Snack Bar Receipt
//  Fill in each TODO below.
//  RULE: every variable must be initialized when it is declared.
// ============================================================

#include <iostream>
#include <string>
using namespace std;

int main()
{

    // ---------- Part 1: Customer Info (std::string) ----------

    // TODO 1: Declare and initialize two string variables:
    //         customerFirst and customerLast
    //         (use your own name)
    string customerFirst = "Andrew";
    string customerLast = "Le";


    // TODO 2: Create a new string called fullName by concatenating
    string fullName = customerFirst + " " + customerLast;


    // TODO 3: Use .length() to find how many characters are in fullName.
    //         Store the result in an int variable called nameLength
    int nameLength = fullName.length();


    // ---------- Part 2: Order Details (int / double) ----------

    // Given: price per item (already declared and initialized for you)
    double popcornPrice = 6.50;
    double sodaPrice    = 3.25;

    // TODO 4: Declare and initialize two int variables:
    //         quantityPopcorn and quantitySoda
    //         (pick any whole numbers greater than 0)
    int quantityPopcorn = 2;
    int quantitySoda = 3;


    // ---------- Part 3: Arithmetic ----------

    // TODO 5: Declare a double called subtotal and set it equal to:
    //         (popcornPrice * quantityPopcorn) + (sodaPrice * quantitySoda)
    double subtotal = (popcornPrice * quantityPopcorn) + (sodaPrice * quantitySoda);


    // Given: sales tax rate (already declared and initialized for you)
    double taxRate = 0.08;

    // TODO 6: Declare a double called tax, equal to subtotal * taxRate
    double tax = subtotal * taxRate;

    // TODO 7: Declare a double called total, equal to subtotal + tax
    double total = subtotal + tax;


    // ---------- Part 4: Print the Receipt ----------

    // TODO 8: Print a receipt to the console using cout. It must include:
    //           - the full name, and the value of nameLength
    //           - the quantity and price of each item
    //           - subtotal, tax, and total
    //         Formatting/wording is up to you -- just include all the values.

    cout << "===== Snack Bar Receipt =====" << endl;
    cout << "Customer: " << fullName << " (name length: " << nameLength << ")" << endl;
    cout << "-----------------------------" << endl;
    cout << "Popcorn x" << quantityPopcorn << " @ $" << popcornPrice << endl;
    cout << "Soda    x" << quantitySoda << " @ $" << sodaPrice << endl;
    cout << "-----------------------------" << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Tax:      $" << tax << endl;
    cout << "Total:    $" << total << endl;

    return 0;
}