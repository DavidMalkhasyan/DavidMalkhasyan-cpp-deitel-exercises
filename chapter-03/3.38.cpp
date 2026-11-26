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

int main() {
    srand(time(0));

    char playAgain;

    do {
        int secret = 1 + rand() % 1000;
        int guess;

        cout << "I have a number between 1 and 1000." << endl;

        do {
            cout << "Enter your guess: ";
            cin >> guess;

            if (guess < secret) {
                cout << "Too low" << endl;
            } else if (guess > secret) {
                cout << "Too high" << endl;
            }
        } while (guess != secret);

        cout << "Excellent! You guessed the number!" << endl;
        cout << "Play again (y or n)? ";
        cin >> playAgain;
    } while (playAgain == 'y');

    return 0;
}
