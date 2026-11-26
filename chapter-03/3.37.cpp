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

const int STOP = -1;
const int ANSWERS_PER_SESSION = 10;
const double PASSING_PERCENT = 75;

void printPraise() {
    switch (1 + rand() % 4) {
        case 1:
            cout << "Very good!" << endl;
            break;
        case 2:
            cout << "Excellent!" << endl;
            break;
        case 3:
            cout << "Nice work!" << endl;
            break;
        case 4:
            cout << "Keep up the good work!" << endl;
            break;
    }
}

void printCriticism() {
    switch (1 + rand() % 4) {
        case 1:
            cout << "No. Please try again." << endl;
            break;
        case 2:
            cout << "Wrong. Try once more." << endl;
            break;
        case 3:
            cout << "Don't give up!" << endl;
            break;
        case 4:
            cout << "No. Keep trying." << endl;
            break;
    }
}

int main() {
    srand(time(0));

    int answer = 0;
    int correct = 0;
    int incorrect = 0;

    while (answer != STOP) {
        int first = 1 + rand() % 9;
        int second = 1 + rand() % 9;
        int product = first * second;

        do {
            cout << "How much is " << first << " times " << second
                 << " (" << STOP << " to end)? ";
            cin >> answer;

            if (answer == product) {
                printPraise();
                correct++;
            } else if (answer != STOP) {
                printCriticism();
                incorrect++;
            }

            if (correct + incorrect == ANSWERS_PER_SESSION) {
                double percent = 100.0 * correct / ANSWERS_PER_SESSION;

                if (percent < PASSING_PERCENT) {
                    cout << "Please ask your instructor for extra help" << endl;
                    return 0;
                }

                correct = 0;
                incorrect = 0;
            }
        } while (answer != product && answer != STOP);
    }

    return 0;
}
