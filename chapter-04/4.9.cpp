#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int rows = 2;
    const int columns = 3;
    int t[rows][columns];

    cout << "Rows: " << rows << endl;
    cout << "Columns: " << columns << endl;
    cout << "Elements: " << rows * columns << endl;
    cout << "Second row: t[1][0] t[1][1] t[1][2]" << endl;
    cout << "Third column: t[0][2] t[1][2]" << endl;

    t[1][2] = 0;

    t[0][0] = 0;
    t[0][1] = 0;
    t[0][2] = 0;
    t[1][0] = 0;
    t[1][1] = 0;
    t[1][2] = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            t[i][j] = 0;
        }
    }

    cout << "Enter 6 integers: ";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> t[i][j];
        }
    }

    int smallest = t[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            if (t[i][j] < smallest) {
                smallest = t[i][j];
            }
        }
    }

    cout << "Smallest: " << smallest << endl;

    cout << "First row: " << t[0][0] << ' ' << t[0][1] << ' ' << t[0][2] << endl;

    cout << "Array t has no fourth column" << endl;

    cout << setw(8) << "[0]" << setw(5) << "[1]" << setw(5) << "[2]" << endl;

    for (int i = 0; i < rows; i++) {
        cout << '[' << i << ']';

        for (int j = 0; j < columns; j++) {
            cout << setw(5) << t[i][j];
        }

        cout << endl;
    }

    return 0;
}
