#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

double distance(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;

    return std::sqrt(dx * dx + dy * dy);
}

int main() {
    double x1, y1, x2, y2;

    cout << "Enter the first point (x y): ";
    cin >> x1 >> y1;

    cout << "Enter the second point (x y): ";
    cin >> x2 >> y2;

    cout << "Distance: " << distance(x1, y1, x2, y2) << endl;

    return 0;
}
