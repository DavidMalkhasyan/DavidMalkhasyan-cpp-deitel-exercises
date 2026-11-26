#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

bool perfect(int number) {
    int sum = 0;

    for (int i = 1; i < number; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }

    return sum == number;
}

int main() {
    for (int number = 1; number <= 1000; number++) {
        if (perfect(number)) {
            cout << number << ": ";

            for (int i = 1; i < number; i++) {
                if (number % i == 0) {
                    cout << i << " ";
                }
            }

            cout << endl;
        }
    }

    return 0;
}
