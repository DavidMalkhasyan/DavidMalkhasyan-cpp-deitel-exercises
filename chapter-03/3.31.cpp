#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int reverseDigits(int number) {
    int result = 0;

    while (number > 0) {
        result = result * 10 + number % 10;
        number /= 10;
    }

    return result;
}

int main() {
    int number;

    cout << "Enter an integer: ";
    cin >> number;

    cout << reverseDigits(number) << endl;

    return 0;
}
