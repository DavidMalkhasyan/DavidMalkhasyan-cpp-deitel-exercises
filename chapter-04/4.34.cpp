#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int arraySize = 15;

void printHeader() {
    cout << endl << "Subscripts:" << endl;

    for (int i = 0; i < arraySize; i++) {
        cout << setw(3) << i << ' ';
    }

    cout << endl;

    for (int i = 1; i <= 4 * arraySize; i++) {
        cout << '-';
    }

    cout << endl;
}

void printRow(const int b[], int low, int middle, int high) {
    for (int i = 0; i < arraySize; i++) {
        if (i < low || i > high) {
            cout << "    ";
        } else if (i == middle) {
            cout << setw(3) << b[i] << '*';
        } else {
            cout << setw(3) << b[i] << ' ';
        }
    }

    cout << endl;
}

int binarySearch(const int b[], int searchKey, int low, int high) {
    if (low > high) {
        return -1;
    }

    int middle = (low + high) / 2;
    printRow(b, low, middle, high);

    if (searchKey == b[middle]) {
        return middle;
    }

    if (searchKey < b[middle]) {
        return binarySearch(b, searchKey, low, middle - 1);
    }

    return binarySearch(b, searchKey, middle + 1, high);
}

int main() {
    int a[arraySize];
    int key;

    for (int i = 0; i < arraySize; i++) {
        a[i] = 2 * i;
    }

    cout << "Enter a number between 0 and 28: ";
    cin >> key;

    printHeader();

    int result = binarySearch(a, key, 0, arraySize - 1);

    if (result != -1) {
        cout << endl << key << " found in array element " << result << endl;
    } else {
        cout << endl << key << " not found" << endl;
    }

    return 0;
}
