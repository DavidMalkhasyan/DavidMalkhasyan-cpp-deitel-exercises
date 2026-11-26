#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    char f[] = "Programming";
    cout << "Seventh element of f: " << f[6] << endl;

    double b[34] = {0.0};
    cout << "Enter b[4]: ";
    cin >> b[4];
    cout << "b[4] = " << b[4] << endl;

    int g[5];

    for (int i = 0; i < 5; i++) {
        g[i] = 8;
    }

    double c[100];

    for (int i = 0; i < 100; i++) {
        c[i] = i + 0.5;
    }

    double total = 0;

    for (int i = 0; i < 100; i++) {
        cout << "c[" << i << "] = " << c[i] << endl;
        total += c[i];
    }

    cout << "Total of c: " << total << endl;

    double a[11] = {1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1, 11.11};

    for (int i = 0; i < 11; i++) {
        b[i] = a[i];
    }

    double w[99];

    for (int i = 0; i < 99; i++) {
        w[i] = i * 37 % 99 + 0.5;
    }

    double smallest = w[0];
    double largest = w[0];

    for (int i = 1; i < 99; i++) {
        if (w[i] < smallest) {
            smallest = w[i];
        }

        if (w[i] > largest) {
            largest = w[i];
        }
    }

    cout << "Smallest of w: " << smallest << endl;
    cout << "Largest of w: " << largest << endl;

    return 0;
}
