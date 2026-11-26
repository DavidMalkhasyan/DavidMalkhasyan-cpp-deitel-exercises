#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void stringReverse(const char text[]) {
    if (text[0] == '\0') {
        return;
    }

    stringReverse(&text[1]);
    cout << text[0];
}

int main() {
    char text[] = "Print this string backwards";

    stringReverse(text);
    cout << endl;

    return 0;
}
