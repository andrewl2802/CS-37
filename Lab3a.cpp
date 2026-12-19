#include <iostream>
using namespace std;

void convertWeight(int pounds, double ounces);

int main()
{
    int pounds;
    double ounces;
    char again;

    cout << "Let's convert pounds & ounces to kilograms & grams!" << endl;

    do
    {
        cout << "Enter pounds: ";
        cin >> pounds;

        cout << "Enter ounces: ";
        cin >> ounces;
        cout << endl;

        convertWeight(pounds, ounces);

        cout << endl;
        cout << "Continue? Enter \"y\" or \"n\": ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    return 0;
}

void convertWeight(int pounds, double ounces)
{
    const double GRAMS_PER_POUND = 453.59237;
    const double GRAMS_PER_OUNCE = 28.349523125;

    double totalGrams = (pounds * GRAMS_PER_POUND) + (ounces * GRAMS_PER_OUNCE);

    int kilograms = (int)(totalGrams / 1000);

    double remainingGrams = totalGrams - (kilograms * 1000);

    long roundedHundredths = (long)(remainingGrams * 100 + 0.5);
    remainingGrams = roundedHundredths / 100.0;

    cout << "Weight converted to kilograms and grams:" << endl;
    cout << "Kilograms: " << kilograms << "kg" << endl;
    cout << "Grams:     " << remainingGrams << "g" << endl;
}