#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int recursiveMinimum(const int array[], int size) {
    if (size == 1) {
        return array[0];
    }

    int minimum = recursiveMinimum(array, size - 1);

    if (array[size - 1] < minimum) {
        return array[size - 1];
    }

    return minimum;
}

int main() {
    const int arraySize = 10;
    int numbers[arraySize] = {22, 6, 41, 8, 10, 3, 89, 68, 45, 37};

    cout << "Smallest element: " << recursiveMinimum(numbers, arraySize) << endl;

    return 0;
}
