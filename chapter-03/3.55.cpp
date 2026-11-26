#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const double PI = 3.14159;

inline double circleArea(double radius) {
    return PI * radius * radius;
}

int main() {
    double radius;

    cout << "Enter the radius: ";
    cin >> radius;

    cout << "Area: " << circleArea(radius) << endl;

    return 0;
}
