#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    int counts[10];

    for (int i = 0; i < 10; i++) {
        counts[i] = 0;
    }

    int bonus[15] = {0};

    for (int i = 0; i < 15; i++) {
        bonus[i]++;
    }

    double monthlyTemperatures[12];

    cout << "Enter 12 monthly temperatures: ";

    for (int i = 0; i < 12; i++) {
        cin >> monthlyTemperatures[i];
    }

    int bestScores[5] = {100, 95, 90, 85, 80};

    cout << "Best scores:" << endl;

    for (int i = 0; i < 5; i++) {
        cout << bestScores[i] << endl;
    }

    return 0;
}
