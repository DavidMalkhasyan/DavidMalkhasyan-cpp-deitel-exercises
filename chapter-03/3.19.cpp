#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int COLUMN_WIDTH = 12;

double hypotenuse(double side1, double side2) {
    return std::sqrt(side1 * side1 + side2 * side2);
}

void printHeader() {
    cout << setw(COLUMN_WIDTH) << "Side 1"
         << setw(COLUMN_WIDTH) << "Side 2"
         << setw(COLUMN_WIDTH) << "Hypotenuse" << endl;
}

void printTriangle(double side1, double side2) {
    cout << setw(COLUMN_WIDTH) << side1
         << setw(COLUMN_WIDTH) << side2
         << setw(COLUMN_WIDTH) << hypotenuse(side1, side2) << endl;
}

int main() {
    cout << std::fixed << std::setprecision(1);

    printHeader();
    printTriangle(3, 4);
    printTriangle(5, 12);
    printTriangle(8, 15);

    return 0;
}
