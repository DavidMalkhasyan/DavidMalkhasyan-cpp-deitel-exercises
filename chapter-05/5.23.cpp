#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    {
        int value = 10;
        int *number = &value;
        cout << *number << endl;
    }

    {
        double *realPtr = 0;
        double *integerPtr;
        integerPtr = realPtr;
        cout << integerPtr << endl;
    }

    {
        int *x, y = 5;
        x = &y;
        cout << *x << endl;
    }

    {
        char s[] = "this is a character array";
        for (char *sPtr = s; *sPtr != '\0'; sPtr++) {
            cout << *sPtr << ' ';
        }
        cout << endl;
    }

    {
        short number = 3;
        short *numPtr = &number, result;
        void *genericPtr = numPtr;
        result = *static_cast<short *>(genericPtr) + 7;
        cout << result << endl;
    }

    {
        double x = 19.34;
        double *xPtr = &x;
        cout << xPtr << endl;
    }

    {
        const char *s = "hello";
        cout << s << endl;
    }

    return 0;
}
