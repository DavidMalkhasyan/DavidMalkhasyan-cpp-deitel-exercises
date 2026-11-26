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
    srand(time(0));

    int n;

    n = 1 + rand() % 2;
    cout << "1 <= n <= 2:       " << n << endl;

    n = 1 + rand() % 100;
    cout << "1 <= n <= 100:     " << n << endl;

    n = 0 + rand() % 10;
    cout << "0 <= n <= 9:       " << n << endl;

    n = 1000 + rand() % 113;
    cout << "1000 <= n <= 1112: " << n << endl;

    n = -1 + rand() % 3;
    cout << "-1 <= n <= 1:      " << n << endl;

    n = -3 + rand() % 15;
    cout << "-3 <= n <= 11:     " << n << endl;

    return 0;
}
