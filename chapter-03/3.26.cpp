#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int secondsSinceTwelve(int hours, int minutes, int seconds) {
    return (hours % 12) * 3600 + minutes * 60 + seconds;
}

int main() {
    int hours1, minutes1, seconds1;
    int hours2, minutes2, seconds2;

    cout << "Enter the first time (hours minutes seconds): ";
    cin >> hours1 >> minutes1 >> seconds1;

    cout << "Enter the second time (hours minutes seconds): ";
    cin >> hours2 >> minutes2 >> seconds2;

    int first = secondsSinceTwelve(hours1, minutes1, seconds1);
    int second = secondsSinceTwelve(hours2, minutes2, seconds2);

    cout << "Difference: " << second - first << " seconds" << endl;

    return 0;
}
