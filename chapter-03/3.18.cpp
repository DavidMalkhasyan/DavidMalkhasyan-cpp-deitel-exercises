#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int integerPower(int base, int exponent) {
    int result = 1;

    for (int i = 0; i < exponent; i++) {
        result *= base;
    }

    return result;
}

int main() {
    int base;
    int exponent;

    cout << "Enter base: ";
    cin >> base;
    cout << "Enter a positive integer exponent: ";
    cin >> exponent;

    cout << base << " ^ " << exponent << " = "
         << integerPower(base, exponent) << endl;

    return 0;
}
