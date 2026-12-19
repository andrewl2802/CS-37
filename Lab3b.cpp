// Randomly generate numbers between 1 and 90 for user to guess.

#include <iostream>
#include <cstdlib> //for srand() and rand()
#include <ctime>   //for time()

bool isCorrect(int, int); // function prototype

int main()
{
    int answer {0};        // randomly generated number
    int guess {0};         // user's guess
    char response {'y'};   // 'y' or 'n' response to continue game

    // loop until user types 'n' to quit game
    do {
        // generate random number between 1 and 90
        // 1 is shift, 90 is scaling factor
        srand(time(0));
        answer = 1 + rand() % 90;

        // prompt for guess
        std::cout << "\nAndrew's Number Game\n";
        std::cout << "I have a number between 1 and 90.\n" 
                  << "Can you guess my number?\n" 
                  << "Type 0 at any time to exit.\n"
                  << "Please type your first guess: ";
        std::cin >> guess;

        if (guess == 0)
        {
            std::cout << "\nThanks for playing! Goodbye.\n";
            return 0;
        }

        // loop until correct number
        while (!isCorrect(guess, answer))
        {
            std::cin >> guess;

            if (guess == 0)
            {
                std::cout << "\nThanks for playing! Goodbye.\n";
                return 0;
            }
        }

        // prompt for another game
        std::cout << "\nExcellent! You guessed the number!\n"
                  << "Would you like to play again (y or n): ";
        std::cin >> response;
        std::cout << std::endl;
    } while (response == 'y');

} // end main

// isCorrect returns true if g equals a
// if g does not equal a, displays hint including how far off the guess was
bool isCorrect(int g, int a)
{
    // guess is correct
    if (g == a)
    {
        return true;
    }

    int difference {0};

    // guess is incorrect; display hint with how far off the guess was
    if (g < a)
    {
        difference = a - g;
        std::cout << "Too low, you are " << difference << " off.  Try again: ";
    }
    else
    {
        difference = g - a;
        std::cout << "Too high, you are " << difference << " off.  Try again: ";
    }
    return false;
} // end function isCorrect