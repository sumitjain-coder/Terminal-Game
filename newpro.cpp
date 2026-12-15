#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// function declarations
void displaymenu();
void showinstructions();
void startgame();
bool playagain();
void levelselector(int &maxnumber, int &maxattempts);
void playlevel(int maxnumber, int maxattempts, int *score);

int main() {
    int choice;
    do {
        displaymenu();
        cin >> choice;
        switch (choice) {
            case 1:
                startgame();
                break;
            case 2:
                showinstructions();
                break;
            case 3:
                cout << "Thanks for playing! Goodbye.\n";
                break;
            default:
                cout << "Invalid choice! Please select again.\n";
        }
    } while (choice != 3);

    return 0;
}

// game menu
void displaymenu() {
    cout << "\n============================\n";
    cout << " Number Guessing Game \n";
    cout << "============================\n";
    cout << "1. Start Game\n";
    cout << "2. Instructions\n";
    cout << "3. Exit\n";
    cout << " Game Designed By SUMIT"<<endl;
    cout << "Enter your choice: ";
}

// Show instructions
void showinstructions() {
    cout << "\n Instructions:\n";
    cout << "1. The computer randomly selects a number.\n";
    cout << "2. You must guess within limited attempts.\n";
    cout << "3. Hints like 'Too High/Low' will help you.\n";
    cout << "4. Choose difficulty level.\n\n";
}

// Start game
void startgame() {
    int maxnumber, maxattempts;
    int score = 0;

    levelselector(maxnumber, maxattempts);
    playlevel(maxnumber, maxattempts, &score);

    cout << "\n Your score: " << score << "\n";

    if (playagain()) {
        startgame();
    }
}

// choose difficulty level
void levelselector(int &maxnumber, int &maxattempts) {
    int level;
    cout << "\nChoose difficulty level:\n";
    cout << "1. Easy (1-20, 3 attempts)\n";
    cout << "2. Medium (1-50, 5 attempts)\n";
    cout << "3. Hard (1-100, 7 attempts)\n";
    cout << "Enter level (1-3): ";
    cin >> level;

    switch (level) {
        case 1:
            maxnumber = 20;
            maxattempts = 3;
            break;
        case 2:
            maxnumber = 50;
            maxattempts = 5;
            break;
        case 3:
            maxnumber = 100;
            maxattempts = 7;
            break;
        default:
            cout << "Invalid level! Defaulting to Easy.\n";
            maxnumber = 20;
            maxattempts = 3;
    }
}

// Play game level 
void playlevel(int maxnumber, int maxattempts, int *score) {
    srand(time(0));
    int secretNumber = rand() % maxnumber + 1;
    int guess;
    int attempts = 0;
    int guesses[10];

    cout << "\n I'm thinking of a number between 1 and " << maxnumber << ".\n";

    while (attempts < maxattempts) {

        cout << "\nAttempt " << attempts + 1 << "/" << maxattempts << " Enter your guess: ";
        cin >> guess;

        guesses[attempts] = guess;
        attempts++;

        // Correct Guess
        if (guess == secretNumber) {
            cout << "\n AMAZING! You guessed it in " << attempts << " attempts.\n";
            *score = (maxattempts - attempts + 1) * 15;
            break;
        }

        int difference = abs(secretNumber - guess);

        // Hint
        if (difference <= 2)
            cout << " ULTRA CLOSE! JUST A HAIR AWAY!\n";
        else if (difference <= 5)
            cout << " SUPER CLOSE!\n";
        else if (difference <= 10)
            cout << " Close!\n";
        else if (difference <= 25)
            cout << " Not too close.\n";
        else
            cout << " Very far away!\n";

        // Direction hint
        if (guess < secretNumber)
            cout << " Try a HIGHER number.\n";
        else
            cout << " Try a LOWER number.\n";

    }

    // If failed to guess
    if (guess != secretNumber) {
        cout << "\n Out of attempts! The number was: " << secretNumber << "\n";
        *score = 0;
    }

    // Guess History
    cout << "\n Your guesses: ";
    for (int i = 0; i < attempts; i++) {
        cout << guesses[i] << " ";
    }
    cout << "\n";
}

//play again
bool playagain() {
    char choice;
    cout << "\n Do you want to play again? (y/n): ";
    cin >> choice;

    return (choice == 'y' || choice == 'Y');
}