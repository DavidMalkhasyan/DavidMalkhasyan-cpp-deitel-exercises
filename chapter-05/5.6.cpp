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
    int *zPtr;
    void *sPtr = 0;
    int number;
    int z[5] = {1, 2, 3, 4, 5};
    sPtr = z;

    zPtr = z;
    ++zPtr;

    zPtr = z;
    number = *zPtr;
    cout << number << endl;

    number = zPtr[2];
    cout << number << endl;

    for (int i = 0; i < 5; i++) {
        cout << zPtr[i] << endl;
    }

    number = *static_cast<int *>(sPtr);
    cout << number << endl;

    ++zPtr;
    cout << *zPtr << endl;

    {
        char s[10];
        strncpy(s, "hello", 5);
        s[5] = '\0';
        cout << s << endl;
    }

    {
        char s[13];
        strcpy(s, "Welcome Home");
        cout << s << endl;
    }

    char string1[] = "hello";
    char string2[] = "hello";

    if (strcmp(string1, string2) == 0) {
        cout << "The strings are equal" << endl;
    }

    return 0;
}
