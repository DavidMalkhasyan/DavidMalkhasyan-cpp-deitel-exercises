#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int NUMBER_OF_INPUTS = 3;

bool even(int number) {
    return number % 2 == 0;
}

int readInteger(std::string prompt) {
    int number;
    cout << prompt;
    cin >> number;
    return number;
}

void printResult(int number) {
    if (even(number)) {
        cout << number << " is even" << endl;
    } else {
        cout << number << " is odd" << endl;
    }
}

int main() {
    for (int i = 0; i < NUMBER_OF_INPUTS; i++) {
        int number = readInteger("Enter an integer: ");

        printResult(number);
    }

    return 0;
}
