#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    char str[6];
    cout << "Enter hello: ";
    cin >> str;
    cout << str << endl;

    int a[3] = {1, 2, 3};
    cout << a[0] << " " << a[1] << " " << a[2] << endl;

    double f[4] = {1.1, 10.01, 100.001, 1000.0001};
    cout << "f[3] = " << f[3] << endl;

    double d[2][10];
    d[1][9] = 2.345;
    cout << "d[1][9] = " << d[1][9] << endl;

    return 0;
}
