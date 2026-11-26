#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

template <class T>
T max(T first, T second, T third) {
    T largest = first;

    if (second > largest) {
        largest = second;
    }

    if (third > largest) {
        largest = third;
    }

    return largest;
}

int main() {
    cout << "max(3, 9, 5) = " << max(3, 9, 5) << endl;
    cout << "max('a', 'z', 'm') = " << max('a', 'z', 'm') << endl;
    cout << "max(2.5, 1.5, 3.5) = " << max(2.5, 1.5, 3.5) << endl;

    return 0;
}
