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

const int ADDITION = 1;
const int SUBTRACTION = 2;
const int MULTIPLICATION = 3;
const int DIVISION = 4;
const int MIXED = 5;
const int NUMBER_OF_PROBLEMS = 10;

int maxNumber(int level) {
    int max = 1;

    for (int i = 0; i < level; i++) {
        max *= 10;
    }

    return max - 1;
}

void askQuestion(int type, int max) {
    int first = 1 + rand() % max;
    int second = 1 + rand() % max;
    char symbol;
    int correctAnswer;

    switch (type) {
        case ADDITION:
            symbol = '+';
            correctAnswer = first + second;
            break;
        case SUBTRACTION:
            symbol = '-';
            correctAnswer = first - second;
            break;
        case MULTIPLICATION:
            symbol = '*';
            correctAnswer = first * second;
            break;
        default:
            while (first % second != 0) {
                first = 1 + rand() % max;
                second = 1 + rand() % max;
            }
            symbol = '/';
            correctAnswer = first / second;
    }

    int answer;

    do {
        cout << "How much is " << first << " " << symbol << " " << second << "? ";
        cin >> answer;

        if (answer != correctAnswer) {
            cout << "No. Please try again." << endl;
        }
    } while (answer != correctAnswer);

    cout << "Very good!" << endl;
}

int main() {
    srand(time(0));

    int level;
    int type;

    cout << "Choose a level (1 = one digit, 2 = two digits, ...): ";
    cin >> level;

    cout << "Choose a type (1 = addition, 2 = subtraction, 3 = multiplication, "
         << "4 = division, 5 = mixed): ";
    cin >> type;

    int max = maxNumber(level);

    for (int i = 0; i < NUMBER_OF_PROBLEMS; i++) {
        if (type == MIXED) {
            askQuestion(1 + rand() % 4, max);
        } else {
            askQuestion(type, max);
        }
    }

    return 0;
}
