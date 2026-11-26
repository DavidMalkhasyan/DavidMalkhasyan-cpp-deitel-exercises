#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int PAIRS_PER_LINE = 4;

double celsius(double degreesF) {
    return 5.0 / 9.0 * (degreesF - 32);
}

double fahrenheit(double degreesC) {
    return 9.0 / 5.0 * degreesC + 32;
}

int main() {
    cout << std::fixed << std::setprecision(1);

    cout << "Celsius to Fahrenheit" << endl;
    for (int c = 0; c <= 100; c++) {
        cout << setw(5) << c << setw(8) << fahrenheit(c) << "   ";
        if ((c + 1) % PAIRS_PER_LINE == 0) {
            cout << endl;
        }
    }

    cout << endl << endl << "Fahrenheit to Celsius" << endl;
    for (int f = 32; f <= 212; f++) {
        cout << setw(5) << f << setw(8) << celsius(f) << "   ";
        if ((f - 32 + 1) % PAIRS_PER_LINE == 0) {
            cout << endl;
        }
    }

    cout << endl;

    return 0;
}
