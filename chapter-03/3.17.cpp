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
using std::rand;

int main() {
    srand(time(0));

    cout << 2 + 2 * (rand() % 5) << endl;
    cout << 3 + 2 * (rand() % 5) << endl;
    cout << 6 + 4 * (rand() % 5) << endl;

    return 0;
}
