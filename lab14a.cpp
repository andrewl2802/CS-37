// CS 37 - Lab14a: The Arena Scoreboard
// Complete TODO 1 through TODO 6

#include <cstdlib>   // std::exit, EXIT_FAILURE
#include <fstream>
#include <iostream>
#include <string>

void writeScoreboard();
void readScoreboard();

int main()
{
    std::cout << "1. Write the scoreboard\n"
                 << "2. Read the scoreboard\n"
                 << "Choice: ";

    int choice {0};
    std::cin >> choice;

    if (choice == 1)
    {
        writeScoreboard();
    }
    else if (choice == 2)
    {
        readScoreboard();
    }
    else
    {
        std::cout << "The arena master does not know that command.\n";
    }

    return 0;
}

void writeScoreboard() {
    // TODO 1: open scoreboard.txt for output
    std::ofstream outFile {"scoreboard.txt", std::ios::out};

    // TODO 2: if the file did not open, print an error and exit
    if (!outFile) {
        std::cerr << "File could not be opened" << std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::string name;
    int score;

    for (int i {1}; i <= 3; ++i)
    {
        std::cout << "Champion " << i << " (name score): ";
        std::cin >> name >> score;

        // TODO 3: write the name and score to the file, one champion per line
        outFile << name << ' ' << score << std::endl;
    }

    // TODO 4: close the file
    outFile.close();

    std::cout << "Scoreboard saved to scoreboard.txt\n";
} // end writeScoreBoard()


void readScoreboard() {
    // TODO 5: open scoreboard.txt for input, and exit if it did not open
    std::ifstream inFile {"scoreboard.txt", std::ios::in};
    if (!inFile) {
        std::cerr << "File could not be opened" << std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::string name;
    int score;

    std::cout << "\n=== ARENA SCOREBOARD ===\n";

    // TODO 6: read each name and score until the end of the file,
    //         print each one as   name: score   then close the file
    while (inFile >> name >> score) {
        std::cout << name << ": " << score << std::endl;
    }
    inFile.close();

}