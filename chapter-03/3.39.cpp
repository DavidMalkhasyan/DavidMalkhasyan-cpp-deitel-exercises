#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int GUESS_LIMIT = 10;

int main() {
    srand(time(0));

    char playAgain;

    do {
        int secret = 1 + rand() % 1000;
        int guess;
        int attempts = 0;

        cout << "I have a number between 1 and 1000." << endl;

        do {
            cout << "Enter your guess: ";
            cin >> guess;
            attempts++;

            if (guess < secret) {
                cout << "Too low" << endl;
            } else if (guess > secret) {
                cout << "Too high" << endl;
            }
        } while (guess != secret);

        cout << "Excellent! You guessed the number!" << endl;

        if (attempts <= GUESS_LIMIT) {
            cout << "Either you know the secret or you got lucky!" << endl;

            if (attempts == GUESS_LIMIT) {
                cout << "Ahah! You know the secret!" << endl;
            }
        } else {
            cout << "You should be able to do better!" << endl;
        }

        cout << "Play again (y or n)? ";
        cin >> playAgain;
    } while (playAgain == 'y');

    return 0;
}
