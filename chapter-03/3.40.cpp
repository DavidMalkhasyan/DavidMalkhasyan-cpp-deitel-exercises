#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int power(int num, int pow){
    if(pow <= 0){
        return 1;
    }
    
    return num * power(num, pow - 1);
}

int main(){
    int num, pow;

    cout << "Enter a number: ";
    cin >> num;
    cout << "Enter a power: ";
    cin >> pow;

    cout << num << " raised to the power of " << pow << " is: " << power(num, pow) << endl;

    
    return 0;
}
