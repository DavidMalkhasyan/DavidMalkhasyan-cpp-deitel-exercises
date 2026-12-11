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
    double number1 = 7.3;
    double number2;
    char *ptr;
    char s1[100] = "Hello, ";
    char s2[100] = "apple,banana,cherry";

    double *fPtr;
    fPtr = &number1;
    cout << *fPtr << endl;
    number2 = *fPtr;
    cout << number2 << endl;
    cout << &number1 << endl;
    cout << fPtr << endl;
    strcpy(s1, s2);
    cout << strcmp(s1, s2) << endl;
    strncat(s1, s2, 10);
    cout << strlen(s1) << endl;
    ptr = strtok(s2, ",");

    cout << s1 << endl;
    cout << ptr << endl;

    return 0;
}
