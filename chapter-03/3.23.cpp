#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void drawSquare(int side, char fillCharacter) {
    for (int row = 0; row < side; row++) {
        for (int column = 0; column < side; column++) {
            cout << fillCharacter;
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

char readFillCharacter() {
    char fillCharacter;
    cout << "Enter the fill character: ";
    cin >> fillCharacter;
    return fillCharacter;
}

int main() {
    int side = readSide();
    char fillCharacter = readFillCharacter();

    drawSquare(side, fillCharacter);

    return 0;
}
