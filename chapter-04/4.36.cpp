#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void printArray(const int array[], int size) {
    if (size == 0) {
        return;
    }

    printArray(array, size - 1);
    cout << array[size - 1] << ' ';
}

int main() {
    const int arraySize = 5;
    int numbers[arraySize] = {1, 2, 3, 4, 5};

    printArray(numbers, arraySize);
    cout << endl;

    return 0;
}
