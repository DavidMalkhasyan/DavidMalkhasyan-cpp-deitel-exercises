#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int arraySize = 20;
    int uniqueNumbers[arraySize];
    int uniqueCount = 0;

    for (int i = 0; i < arraySize; i++) {
        int number;
        cout << "Enter a number between 10 and 100: ";
        cin >> number;

        bool isDuplicate = false;

        for (int j = 0; j < uniqueCount; j++) {
            if (uniqueNumbers[j] == number) {
                isDuplicate = true;
            }
        }

        if (!isDuplicate) {
            cout << number << endl;
            uniqueNumbers[uniqueCount] = number;
            uniqueCount++;
        }
    }

    return 0;
}
