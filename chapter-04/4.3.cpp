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
    double fractions[arraySize] = {0.0};

    cout << "Fourth element: " << fractions[3] << endl;
    cout << "Element 4: " << fractions[4] << endl;

    fractions[9] = 1.667;
    fractions[6] = 3.333;

    cout << std::fixed << std::setprecision(2);
    cout << fractions[6] << ' ' << fractions[9] << endl;

    for (int i = 0; i < arraySize; i++) {
        cout << "fractions[" << i << "] = " << fractions[i] << endl;
    }

    return 0;
}
