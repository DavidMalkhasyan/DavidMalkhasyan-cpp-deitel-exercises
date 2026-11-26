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

int main() {
    srand(time(0));

    int answer = 0;

    while (answer != STOP) {
        int first = 1 + rand() % 9;
        int second = 1 + rand() % 9;
        int product = first * second;

        do {
            cout << "How much is " << first << " times " << second
                 << " (" << STOP << " to end)? ";
            cin >> answer;

            if (answer == product) {
                cout << "Very good!" << endl;
            } else if (answer != STOP) {
                cout << "No. Please try again." << endl;
            }
        } while (answer != product && answer != STOP);
    }

    return 0;
}
