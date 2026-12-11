#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void exchange(double *x, double *y);
int evaluate(int x, int (*poly)(int));

int main() {
    {
        char vowel[] = "AEIOU";
        cout << vowel << endl;
    }
    {
        char vowel[] = {'A', 'E', 'I', 'O', 'U', '\0'};
        cout << vowel << endl;
    }

    return 0;
}

void exchange(double *x, double *y) {
}

int evaluate(int x, int (*poly)(int)) {
    return poly(x);
}
