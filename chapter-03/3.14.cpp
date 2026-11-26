#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int NUMBER_OF_INPUTS = 3;
const int COLUMN_WIDTH = 12;

double roundToInteger(double number) {
    return std::floor(number + 0.5);
}

double roundToTenths(double number) {
    return std::floor(number * 10 + 0.5) / 10;
}

double roundToHundredths(double number) {
    return std::floor(number * 100 + 0.5) / 100;
}

double roundToThousandths(double number) {
    return std::floor(number * 1000 + 0.5) / 1000;
}

double readNumber() {
    double number;
    cout << "Enter a number: ";
    cin >> number;
    return number;
}

void printResults(double number) {
    cout << std::fixed << std::setprecision(3)
         << setw(COLUMN_WIDTH) << number
         << setw(COLUMN_WIDTH) << roundToInteger(number)
         << setw(COLUMN_WIDTH) << roundToTenths(number)
         << setw(COLUMN_WIDTH) << roundToHundredths(number)
         << setw(COLUMN_WIDTH) << roundToThousandths(number) << endl;
}

void printHeader() {
    cout << setw(COLUMN_WIDTH) << "Number"
         << setw(COLUMN_WIDTH) << "Integer"
         << setw(COLUMN_WIDTH) << "Tenths"
         << setw(COLUMN_WIDTH) << "Hundredths"
         << setw(COLUMN_WIDTH) << "Thousandths" << endl;
}

int main() {
    for (int i = 0; i < NUMBER_OF_INPUTS; i++) {
        double number = readNumber();

        printHeader();
        printResults(number);
    }

    return 0;
}
