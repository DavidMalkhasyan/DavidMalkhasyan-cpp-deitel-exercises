#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int NUMBER_OF_PAIRS = 3;

bool multiple(int first, int second) {
    return second % first == 0;
}

int readInteger(std::string prompt) {
    int number;
    cout << prompt;
    cin >> number;
    return number;
}

void printResult(int first, int second) {
    if (multiple(first, second)) {
        cout << second << " is a multiple of " << first << endl;
    } else {
        cout << second << " is not a multiple of " << first << endl;
    }
}

int main() {
    for (int i = 0; i < NUMBER_OF_PAIRS; i++) {
        int first = readInteger("Enter the first number: ");
        int second = readInteger("Enter the second number: ");

        printResult(first, second);
    }

    return 0;
}
