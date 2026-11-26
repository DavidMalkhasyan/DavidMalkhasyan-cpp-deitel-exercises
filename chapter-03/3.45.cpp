#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int gcd(int x, int y) {
    if (y == 0) {
        return x;
    }

    return gcd(y, x % y);
}

int main() {
    int x, y;

    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "GCD: " << gcd(x, y) << endl;

    return 0;
}
