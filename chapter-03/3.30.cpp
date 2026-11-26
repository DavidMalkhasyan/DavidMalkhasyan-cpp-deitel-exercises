#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int NUMBERS_PER_LINE = 10;

bool prime(int number) {
    int limit = std::sqrt(number);

    for (int i = 2; i <= limit; i++) {
        if (number % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int printed = 0;

    for (int number = 2; number <= 10000; number++) {
        if (prime(number)) {
            cout << setw(6) << number;
            printed++;

            if (printed % NUMBERS_PER_LINE == 0) {
                cout << endl;
            }
        }
    }

    cout << endl;

    return 0;
}
