#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int integerQuotient(int dividend, int divisor) {
    return dividend / divisor;
}

int readInteger(std::string prompt) {
    int number;
    cout << prompt;
    cin >> number;
    return number;
}

int main() {
    int dividend = readInteger("Enter the dividend: ");
    int divisor = readInteger("Enter the divisor: ");

    cout << "Integer part of the quotient: " << integerQuotient(dividend, divisor) << endl;

    return 0;
}
