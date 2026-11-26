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

const int NUMBER_OF_FLIPS = 100;
const int HEADS = 1;

int flip() {
    return rand() % 2;
}

int main() {
    srand(time(0));

    int heads = 0;
    int tails = 0;

    for (int i = 0; i < NUMBER_OF_FLIPS; i++) {
        if (flip() == HEADS) {
            cout << "Heads" << endl;
            heads++;
        } else {
            cout << "Tails" << endl;
            tails++;
        }
    }

    cout << "Heads: " << heads << endl;
    cout << "Tails: " << tails << endl;

    return 0;
}
