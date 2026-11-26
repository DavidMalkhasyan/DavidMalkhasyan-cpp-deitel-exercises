#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;


const int NUMBER_OF_INPUTS = 3;

double roundToInteger(double number) {
    return std::floor(number + 0.5);
}

int main() {
    for (int i = 0; i < NUMBER_OF_INPUTS; i++) {
        double number;
        cout << "Enter a number: ";
        cin >> number;

        cout << number << " rounded is " << roundToInteger(number) << endl;
    }

    return 0;
}
