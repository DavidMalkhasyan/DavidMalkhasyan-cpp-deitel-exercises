#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int linearSearch(const int array[], int key, int size) {
    if (size == 0) {
        return -1;
    }

    if (array[size - 1] == key) {
        return size - 1;
    }

    return linearSearch(array, key, size - 1);
}

int main() {
    const int arraySize = 100;
    int a[arraySize];
    int searchKey;

    for (int i = 0; i < arraySize; i++) {
        a[i] = 2 * i;
    }

    cout << "Enter integer search key: ";
    cin >> searchKey;

    int element = linearSearch(a, searchKey, arraySize);

    if (element != -1) {
        cout << "Found value in element " << element << endl;
    } else {
        cout << "Value not found" << endl;
    }

    return 0;
}
