#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int factorial(int n,int level = 0){
    if(n <= 1){
        return 1;
    }

    for(int i = 0; i < level; i++){
        cout << "  ";
    }
    cout << "Calculating factorial of " << n << endl;

    return n * factorial(n - 1, level + 1);
}

int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial of " << n << " is: " << factorial(n) << endl;

    return 0;
}
