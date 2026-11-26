#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <climits>
#include <cfloat>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int fibonacci(int num) {
    if (num <= 1) {
        return num;
    }

    int previous = 0;
    int current = 1;

    for (int i = 2; i <= num; i++) {
        int next = previous + current;
        previous = current;
        current = next;
    }

    return current;
}

double fibonacciDouble(int num) {
    if (num <= 1) {
        return num;
    }

    double previous = 0;
    double current = 1;

    for (int i = 2; i <= num; i++) {
        double next = previous + current;
        previous = current;
        current = next;
    }

    return current;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Fibonacci of " << num << " is: " << fibonacci(num) << endl;

    int largest = 0;

    while (fibonacciDouble(largest + 1) <= INT_MAX) {
        largest++;
    }

    cout << "Largest int Fibonacci: number " << largest
         << " = " << fibonacci(largest) << endl;

    while (fibonacciDouble(largest + 1) <= DBL_MAX) {
        largest++;
    }

    cout << "Largest double Fibonacci: number " << largest
         << " = " << fibonacciDouble(largest) << endl;

    return 0;
}
