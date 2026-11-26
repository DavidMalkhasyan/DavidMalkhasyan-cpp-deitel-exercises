#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int tripleByValue(int x) {
    return x * 3;
}

void tripleByReference(int &x) {
    x *= 3;
}

int main() {
    int count = 5;

    cout << "count before tripleByValue: " << count << endl;
    cout << "tripleByValue returned: " << tripleByValue(count) << endl;
    cout << "count after tripleByValue: " << count << endl;

    cout << endl << "count before tripleByReference: " << count << endl;
    tripleByReference(count);
    cout << "count after tripleByReference: " << count << endl;

    return 0;
}
