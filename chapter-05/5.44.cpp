#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const char *months[12] = {"January", "February", "March", "April", "May", "June",
                              "July", "August", "September", "October", "November", "December"};
    int month;
    int day;
    int year;
    char slash;

    cout << "Enter a date (mm/dd/yyyy): ";
    cin >> month >> slash >> day >> slash >> year;

    cout << months[month - 1] << ' ' << day << ", " << year << endl;

    return 0;
}
