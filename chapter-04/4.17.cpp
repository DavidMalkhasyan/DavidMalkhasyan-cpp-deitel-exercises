#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int rolls = 36000;
    const int arraySize = 13;
    int totals[arraySize] = {0};
    int combinations[arraySize] = {0, 0, 1, 2, 3, 4, 5, 6, 5, 4, 3, 2, 1};

    srand(time(0));

    for (int i = 0; i < rolls; i++) {
        int die1 = 1 + rand() % 6;
        int die2 = 1 + rand() % 6;
        totals[die1 + die2]++;
    }

    cout << setw(5) << "Sum" << setw(10) << "Total" << setw(10) << "Expected" << endl;

    for (int sum = 2; sum < arraySize; sum++) {
        cout << setw(5) << sum << setw(10) << totals[sum]
             << setw(10) << rolls / 36 * combinations[sum] << endl;
    }

    cout << "Share of 7: " << static_cast<double>(totals[7]) / rolls
         << ", expected: " << 1.0 / 6 << endl;

    return 0;
}
