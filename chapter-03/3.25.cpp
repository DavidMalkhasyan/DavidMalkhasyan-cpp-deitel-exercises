#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int MIN_NUMBER = 1;
const int MAX_NUMBER = 32767;
const int MAX_DIVISOR = 10000;

int integerQuotient(int dividend, int divisor) {
    return dividend / divisor;
}

int integerRemainder(int dividend, int divisor) {
    return dividend % divisor;
}

int readInteger(std::string prompt) {
    int number;
    cout << prompt;
    cin >> number;
    return number;
}

int readNumberInRange() {
    int number;

    do {
        number = readInteger("Enter an integer from 1 to 32767: ");
    } while (number < MIN_NUMBER || number > MAX_NUMBER);

    return number;
}

void printDigits(int number) {
    int divisor = MAX_DIVISOR;

    while (divisor > number) {
        divisor = integerQuotient(divisor, 10);
    }

    while (divisor >= 1) {
        cout << integerQuotient(number, divisor) << "  ";
        number = integerRemainder(number, divisor);
        divisor = integerQuotient(divisor, 10);
    }

    cout << endl;
}

void inputAndPrintDigits() {
    int number = readNumberInRange();

    printDigits(number);
}

int main() {
    int dividend = readInteger("Enter the dividend: ");
    int divisor = readInteger("Enter the divisor: ");

    cout << "a) Integer part of the quotient: " << integerQuotient(dividend, divisor) << endl;
    cout << "b) Remainder: " << integerRemainder(dividend, divisor) << endl;

    cout << "c) ";
    inputAndPrintDigits();

    return 0;
}
