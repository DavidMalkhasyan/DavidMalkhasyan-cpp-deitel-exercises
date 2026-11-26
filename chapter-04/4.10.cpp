#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    int counters[11] = {0};
    double sales;

    cout << "Enter gross sales (-1 to end): ";
    cin >> sales;

    while (sales != -1) {
        int salary = static_cast<int>(200 + sales * 0.09);
        cout << "Salary: $" << salary << endl;

        if (salary >= 1000) {
            counters[10]++;
        } else {
            counters[salary / 100]++;
        }

        cout << "Enter gross sales (-1 to end): ";
        cin >> sales;
    }

    for (int i = 2; i < 10; i++) {
        cout << '$' << i * 100 << "-$" << i * 100 + 99 << ": " << counters[i] << endl;
    }

    cout << "$1000 and over: " << counters[10] << endl;

    return 0;
}
