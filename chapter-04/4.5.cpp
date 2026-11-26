#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int arraySize = 10;
    int b[arraySize] = {0};

    for (int i = 0; i < arraySize; i++) {
        b[i] = 1;
    }

    for (int i = 0; i < arraySize; i++) {
        cout << "b[" << i << "] = " << b[i] << endl;
    }

    int a[2][2] = {{1, 2}, {3, 4}};
    a[1][1] = 5;

    cout << "a[1][1] = " << a[1][1] << endl;

    return 0;
}
