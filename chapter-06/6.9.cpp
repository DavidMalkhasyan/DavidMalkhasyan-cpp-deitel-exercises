#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Date {
    private:
        int month;
        int day;
        int year;
        bool isLeapYear() {
            return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
        }
        int daysInMonth() {
            if (month == 2) {
                if (isLeapYear()) {
                    return 29;
                }
                return 28;
            }
            if (month == 4 || month == 6 || month == 9 || month == 11) {
                return 30;
            }
            return 31;
        }
    public:
        Date(int m = 1, int d = 1, int y = 1990) {
            year = y;
            if (year < 1) {
                cout << "Year " << y << " invalid. Set to year 1990." << endl;
                year = 1990;
            }
            month = m;
            if (month < 1 || month > 12) {
                cout << "Month " << m << " invalid. Set to month 1." << endl;
                month = 1;
            }
            day = d;
            if (day < 1 || day > daysInMonth()) {
                cout << "Day " << d << " invalid. Set to day 1." << endl;
                day = 1;
            }
        }
        void nextDay() {
            day++;
            if (day > daysInMonth()) {
                day = 1;
                month++;
                if (month > 12) {
                    month = 1;
                    year++;
                }
            }
        }
        void print() {
            cout << month << "/" << day << "/" << year;
        }
};

void printNextDays(Date date, int count) {
    for (int i = 0; i < count; i++) {
        date.print();
        cout << " -> ";
        date.nextDay();
        date.print();
        cout << endl;
    }
    cout << endl;
}

int main() {
    cout << "Invalid dates:" << endl;
    Date wrongMonth(13, 10, 2023);
    Date wrongDay(4, 31, 2023);
    Date wrongLeapDay(2, 29, 2023);
    wrongMonth.print();
    cout << endl;
    wrongDay.print();
    cout << endl;
    wrongLeapDay.print();
    cout << endl << endl;

    cout << "Default date: ";
    Date defaultDate;
    defaultDate.print();
    cout << endl << endl;

    cout << "Month with 31 days:" << endl;
    printNextDays(Date(1, 30, 2023), 3);

    cout << "Month with 30 days:" << endl;
    printNextDays(Date(4, 29, 2023), 3);

    cout << "February, not a leap year:" << endl;
    printNextDays(Date(2, 27, 2023), 3);

    cout << "February, leap year:" << endl;
    printNextDays(Date(2, 27, 2024), 4);

    cout << "February 1900, not a leap year:" << endl;
    printNextDays(Date(2, 28, 1900), 1);

    cout << "February 2000, leap year:" << endl;
    printNextDays(Date(2, 28, 2000), 2);

    cout << "Next year:" << endl;
    printNextDays(Date(12, 30, 2023), 3);

    return 0;
}
