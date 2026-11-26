#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

template <class T>
T min(T first, T second) {
    return first < second ? first : second;
}

int main() {
    cout << "min(3, 7) = " << min(3, 7) << endl;
    cout << "min('a', 'Z') = " << min('a', 'Z') << endl;
    cout << "min(2.5, 1.5) = " << min(2.5, 1.5) << endl;

    return 0;
}
