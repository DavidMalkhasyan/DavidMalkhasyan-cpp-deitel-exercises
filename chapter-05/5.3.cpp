#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::fixed;
using std::setprecision;

int main() {

    double numbers[10] = {0.0,1.1,2.2,3.3,4.4,5.5,6.6,7.7,8.8,9.9};

    double* ptr = numbers;

    for(int i = 0; i < 10; i++){
        cout << fixed << setprecision(1)<<numbers[i]<<endl;
        cout << fixed << setprecision(1)<<*(numbers + i)<<endl;
        cout << fixed << setprecision(1)<<*(ptr + i)<<endl;
        cout << fixed << setprecision(1)<<ptr[i]<<endl;



    };
    

    return 0;
}
