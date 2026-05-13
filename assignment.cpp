#include <iostream>
#include <vector>
using namespace std;

int main() {
    int chosenNumber = 7;              // chosen number
    int userGuess;                     // user input
    vector<int> guesses;               // store all guesses

    // keep looping until correct guess
    while (true) {
        cout << "Enter your guess: ";
        cin >> userGuess;

        guesses.push_back(userGuess);  // record attempt

        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        } else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        } else {
            cout << "Correct!" << endl;
            break; // exit loop when guessed correctly
        }
    }

    // display all guesses
    cout << "\nYour guesses were: ";
    for (int g : guesses) {
        cout << g << " ";
    }
    cout << endl;

    return 0;
}
