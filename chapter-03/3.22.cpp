#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void drawSquare(int side) {
    for (int row = 0; row < side; row++) {
        for (int column = 0; column < side; column++) {
            cout << '*';
        }
        cout << endl;
    }
}

int readSide() {
    int side;
    cout << "Enter the side of the square: ";
    cin >> side;
    return side;
}

int main() {
    int side = readSide();

    drawSquare(side);

    return 0;
}
