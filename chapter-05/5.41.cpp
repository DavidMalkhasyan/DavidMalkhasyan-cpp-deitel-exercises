#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int stringLength1(const char s[]);
int stringLength2(const char *s);

int main() {
    char text[80];

    cout << "Enter a string: ";
    cin.getline(text, 80);

    cout << "Length (array subscripting): " << stringLength1(text) << endl;
    cout << "Length (pointer arithmetic): " << stringLength2(text) << endl;

    return 0;
}

int stringLength1(const char s[]) {
    int length = 0;

    while (s[length] != '\0') {
        length++;
    }

    return length;
}

int stringLength2(const char *s) {
    const char *end = s;

    while (*end != '\0') {
        end++;
    }

    return end - s;
}
