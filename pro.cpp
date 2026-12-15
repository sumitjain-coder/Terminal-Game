#include <iostream>
#include <cstdlib>      //for rand and srand
#include <ctime>        //for time
using namespace std;

// Function declarations
void displayMenu();
void showInstructions();
void startGame();
bool playAgain();
void levelSelector(int &maxNumber, int &maxAttempts);
void playLevel(int maxNumber, int maxAttempts, int *score);


int main() {
    int choice;
    do {
        displayMenu();
        cin >> choice;
        switch (choice) {
            case 1:
                startGame();
                break;
            case 2:
                showInstructions();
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


// Function to display game menu
void displayMenu() {
    cout << "\n============================\n";
    cout << " Number Guessing Game \n";
    cout << "============================\n";
    cout << "1. Start Game\n";
    cout << "2. Instructions\n";
    cout << "3. Exit\n";
    cout << "Enter your choice: ";
}

// Show instructions
void showInstructions() {
    cout << "\n Instructions:\n";
    cout << "1. The computer will pick a random number.\n";
    cout << "2. You have to guess the number within limited attempts.\n";
    cout << "3. Hints will guide you: 'Too High' or 'Too Low'.\n";
    cout << "4. Choose difficulty level to play.\n\n";
}

// Start game and select level
void startGame() {
    int v, l;
    int score = 0;

    levelSelector(v,l);
    playLevel(v, l , &score);

    cout << "\n Your score: " << score << "\n";

    // Ask if player wants to play again (uses recursion)
    if (playAgain()) {
        startGame();
    }
}

// Choose level
void levelSelector(int &maxNumber, int &maxAttempts) {
    int level;
    cout << "\nChoose difficulty level:\n";
    cout << "1. Easy (1-20, 5 attempts)\n";
    cout << "2. Medium (1-50, 5 attempts)\n";
    cout << "3. Hard (1-100, 7 attempts)\n";
    cout << "Enter level (1-3): ";
    cin >> level;

    switch (level) {
        case 1:
            maxNumber = 20;
            maxAttempts = 5;
            break;
        case 2:
            maxNumber = 50;
            maxAttempts = 5;
            break;
        case 3:
            maxNumber = 100;
            maxAttempts = 7;
            break;
        default:
            cout << "Invalid level! Defaulting to Easy.\n";
            maxNumber = 20;
            maxAttempts = 5;
    }
}

// Play one level of the game
void playLevel(int maxNumber, int maxAttempts, int *score) {
    srand(time(0));
    int secretNumber = rand() % maxNumber + 1;
    int guess;
    int attempts = 0;
    int guesses[10]; // store guesses (array usage)

    cout << "\nI'm thinking of a number between 1 and " << maxNumber << ".\n";

    while (attempts < maxAttempts) {
        cout << "Attempt " << (attempts + 1) << "/" << maxAttempts << " - Enter your guess: ";
        cin >> guess;

        guesses[attempts] = guess; 
        attempts++;

        if (guess == secretNumber) {
            cout << "Correct! You guessed the number in " << attempts << " attempts.\n";
            *score = (maxAttempts - attempts + 1) * 10; // Score logic
            break;
        } else if (guess < secretNumber) {
            cout << " Too Low!\n";
        } else {
            cout << " Too High!\n";
        }
    }

    if (guess != secretNumber) {
        cout << "You've used all attempts. The number was: " << secretNumber << "\n";
        *score = 0;
    }

    // Show all guesses
    cout << "Your guesses were: ";
    for (int i = 0; i < attempts; i++) {
        cout << guesses[i] << " ";
    }
    cout << "\n";
}

// Ask if player wants to play again
bool playAgain() {
    char choice;
    cout << "\n Do you want to play again? (y/n): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        return true;
    } else {
        return false;
    }
}