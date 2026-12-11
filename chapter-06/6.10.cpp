#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::setfill;

class DateAndTime {
    private:
        int month;
        int day;
        int year;
        int hour;
        int minute;
        int second;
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
        void printDate() {
            cout << month << "/" << day << "/" << year << " ";
        }
    public:
        DateAndTime(int m = 1, int d = 1, int y = 1990, int h = 0, int min = 0, int s = 0) {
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
            hour = (h >= 0 && h < 24) ? h : 0;
            minute = (min >= 0 && min < 60) ? min : 0;
            second = (s >= 0 && s < 60) ? s : 0;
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
        void tick() {
            second++;
            if (second == 60) {
                second = 0;
                minute++;
                if (minute == 60) {
                    minute = 0;
                    hour++;
                    if (hour == 24) {
                        hour = 0;
                        nextDay();
                    }
                }
            }
        }
        void printUniversal() {
            printDate();
            cout << setfill('0') << setw(2) << hour << ":"
                 << setw(2) << minute << ":" << setw(2) << second;
        }
        void printStandard() {
            printDate();
            cout << ((hour == 0 || hour == 12) ? 12 : hour % 12) << ":"
                 << setfill('0') << setw(2) << minute << ":" << setw(2) << second
                 << (hour < 12 ? " AM" : " PM");
        }
};

void printTicks(DateAndTime dateAndTime, int count) {
    for (int i = 0; i <= count; i++) {
        dateAndTime.printUniversal();
        cout << "    ";
        dateAndTime.printStandard();
        cout << endl;
        dateAndTime.tick();
    }
    cout << endl;
}

int main() {
    cout << "Noon:" << endl;
    printTicks(DateAndTime(5, 10, 2023, 11, 59, 59), 1);

    cout << "Next day:" << endl;
    printTicks(DateAndTime(5, 10, 2023, 23, 59, 58), 2);

    cout << "Next month:" << endl;
    printTicks(DateAndTime(4, 30, 2023, 23, 59, 59), 1);

    cout << "Leap year:" << endl;
    printTicks(DateAndTime(2, 28, 2024, 23, 59, 59), 1);

    cout << "Next year:" << endl;
    printTicks(DateAndTime(12, 31, 2023, 23, 59, 58), 2);

    cout << "Invalid values:" << endl;
    printTicks(DateAndTime(2, 30, 2023, 25, 61, 70), 0);

    return 0;
}
