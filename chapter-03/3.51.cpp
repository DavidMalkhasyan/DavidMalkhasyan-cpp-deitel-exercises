#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int mystery(int a, int b) {
    if (b == 0) {
        return 0;
    }

    if (b < 0) {
        return -mystery(a, -b);
    }

    return a + mystery(a, b - 1);
}

int main() {
    int x, y;

    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "The result is " << mystery(x, y) << endl;

    return 0;
}
