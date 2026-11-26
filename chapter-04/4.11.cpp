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
    int a[arraySize] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};
    bool swapped = true;

    cout << "Data items in original order" << endl;

    for (int i = 0; i < arraySize; i++) {
        cout << setw(4) << a[i];
    }

    for (int pass = 1; pass < arraySize && swapped; pass++) {
        swapped = false;

        for (int j = 0; j < arraySize - pass; j++) {
            if (a[j] > a[j + 1]) {
                int hold = a[j];
                a[j] = a[j + 1];
                a[j + 1] = hold;
                swapped = true;
            }
        }
    }

    cout << endl << "Data items in ascending order" << endl;

    for (int i = 0; i < arraySize; i++) {
        cout << setw(4) << a[i];
    }

    cout << endl;

    return 0;
}
