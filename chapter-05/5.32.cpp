#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstring>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    char first[80];
    char second[80];
    int count;

    cout << "Enter first string: ";
    cin.getline(first, 80);
    cout << "Enter second string: ";
    cin.getline(second, 80);
    cout << "Enter number of characters to compare: ";
    cin >> count;

    int result = strncmp(first, second, count);

    if (result < 0) {
        cout << "The first string is less than the second string" << endl;
    } else if (result == 0) {
        cout << "The first string is equal to the second string" << endl;
    } else {
        cout << "The first string is greater than the second string" << endl;
    }

    return 0;
}
