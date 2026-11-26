#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void selectionSort(int array[], int start, int size) {
    if (start >= size - 1) {
        return;
    }

    int smallest = start;

    for (int i = start + 1; i < size; i++) {
        if (array[i] < array[smallest]) {
            smallest = i;
        }
    }

    int hold = array[start];
    array[start] = array[smallest];
    array[smallest] = hold;

    selectionSort(array, start + 1, size);
}

int main() {
    const int arraySize = 10;
    int numbers[arraySize] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};

    selectionSort(numbers, 0, arraySize);

    for (int i = 0; i < arraySize; i++) {
        cout << setw(4) << numbers[i];
    }

    cout << endl;

    return 0;
}
