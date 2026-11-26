#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

double smallest(double first, double second, double third) {
    double minimum = first;

    if (second < minimum) {
        minimum = second;
    }

    if (third < minimum) {
        minimum = third;
    }

    return minimum;
}

int main() {
    double first, second, third;

    cout << "Enter three numbers: ";
    cin >> first >> second >> third;

    cout << "The smallest is " << smallest(first, second, third) << endl;

    return 0;
}
