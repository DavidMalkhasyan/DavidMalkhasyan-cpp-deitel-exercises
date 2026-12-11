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
    const int SIZE = 10;
    const char *towns[SIZE] = {"Springfield", "Riverside", "Fairview", "Madison", "Georgetown",
                               "Clinton", "Franklin", "Salem", "Greenville", "Bristol"};

    for (int pass = 0; pass < SIZE - 1; pass++) {
        for (int i = 0; i < SIZE - 1; i++) {
            if (strcmp(towns[i], towns[i + 1]) > 0) {
                const char *hold = towns[i];
                towns[i] = towns[i + 1];
                towns[i + 1] = hold;
            }
        }
    }

    for (int i = 0; i < SIZE; i++) {
        cout << towns[i] << endl;
    }

    return 0;
}
