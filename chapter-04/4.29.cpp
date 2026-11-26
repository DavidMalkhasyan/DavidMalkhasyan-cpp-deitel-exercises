#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int arraySize = 1000;
    int isPrime[arraySize];

    for (int i = 0; i < arraySize; i++) {
        isPrime[i] = 1;
    }

    for (int i = 2; i < arraySize; i++) {
        if (isPrime[i] == 1) {
            for (int j = i * 2; j < arraySize; j += i) {
                isPrime[j] = 0;
            }
        }
    }

    for (int i = 2; i < arraySize; i++) {
        if (isPrime[i] == 1) {
            cout << i << ' ';
        }
    }

    cout << endl;

    return 0;
}
