#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    double amount;

    cout << "Enter check amount: ";
    cin >> amount;

    cout << std::fixed << std::setprecision(2) << std::setfill('*') << setw(9) << amount << endl;

    return 0;
}
