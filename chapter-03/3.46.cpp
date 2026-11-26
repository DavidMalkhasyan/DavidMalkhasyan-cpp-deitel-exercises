#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    static int count = 1;

    cout << count++ << endl;

    if (count <= 10) {
        main();
    }

    return 0;
}
