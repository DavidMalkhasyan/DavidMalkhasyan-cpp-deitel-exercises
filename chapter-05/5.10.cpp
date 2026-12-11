#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    long value1 = 200000;
    long value2;

    long *longPtr;
    longPtr = &value1;
    cout << *longPtr << endl;
    value2 = *longPtr;
    cout << value2 << endl;
    cout << &value1 << endl;
    cout << longPtr << endl;

    return 0;
}
