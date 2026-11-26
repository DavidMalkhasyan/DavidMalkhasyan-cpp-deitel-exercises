#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int qualityPoints(int average) {
    if (average >= 90) {
        return 4;
    } else if (average >= 80) {
        return 3;
    } else if (average >= 70) {
        return 2;
    } else if (average >= 60) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int average;

    cout << "Enter the student's average: ";
    cin >> average;

    cout << "Quality points: " << qualityPoints(average) << endl;

    return 0;
}
