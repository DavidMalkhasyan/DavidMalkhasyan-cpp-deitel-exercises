#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int gcd(int first, int second) {
    int divisor = first < second ? first : second;

    while (first % divisor != 0 || second % divisor != 0) {
        divisor--;
    }

    return divisor;
}

int main() {
    int first, second;

    cout << "Enter two positive integers: ";
    cin >> first >> second;

    cout << "GCD: " << gcd(first, second) << endl;

    return 0;
}
