#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int SIZE = 5;
    unsigned int values[SIZE] = {2, 4, 6, 8, 10};
    unsigned int *vPtr;

    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << ' ';
    }
    cout << endl;

    vPtr = values;
    vPtr = &values[0];

    for (int offset = 0; offset < SIZE; offset++) {
        cout << *(vPtr + offset) << ' ';
    }
    cout << endl;

    for (int offset = 0; offset < SIZE; offset++) {
        cout << *(values + offset) << ' ';
    }
    cout << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << vPtr[i] << ' ';
    }
    cout << endl;

    cout << values[4] << ' ' << *(values + 4) << ' ' << vPtr[4] << ' ' << *(vPtr + 4) << endl;

    cout << vPtr + 3 << ' ' << *(vPtr + 3) << endl;

    vPtr = &values[4];
    vPtr -= 4;
    cout << vPtr << ' ' << *vPtr << endl;

    return 0;
}
