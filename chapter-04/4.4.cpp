#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int arraySize = 3;

void printTable(const int table[][arraySize]) {
    cout << "    [0] [1] [2]" << endl;

    for (int i = 0; i < arraySize; i++) {
        cout << '[' << i << ']';

        for (int j = 0; j < arraySize; j++) {
            cout << setw(4) << table[i][j];
        }

        cout << endl;
    }
}

int main() {
    int table[arraySize][arraySize];

    for (int i = 0; i < arraySize; i++) {
        for (int j = 0; j < arraySize; j++) {
            table[i][j] = i + j;
        }
    }

    cout << "Number of elements: " << arraySize * arraySize << endl;

    cout << endl << "Sum of subscripts:" << endl;
    printTable(table);

    int partialTable[arraySize][arraySize] = {{1, 8}, {2, 4, 6}, {5}};

    cout << endl << "Partial initialization:" << endl;
    printTable(partialTable);

    return 0;
}
