#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::setfill;
using std::string;

const string MONTH_NAMES[13] = {"", "January", "February", "March", "April", "May", "June",
                                "July", "August", "September", "October", "November", "December"};

class Date {
    private:
        int month;
        int day;
        int year;
        bool isLeapYear() const {
            return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
        }
        int daysInMonth(int m) const {
            if (m == 2) {
                return isLeapYear() ? 29 : 28;
            }
            if (m == 4 || m == 6 || m == 9 || m == 11) {
                return 30;
            }
            return 31;
        }
        int dayOfYear() const {
            int days = day;
            for (int m = 1; m < month; m++) {
                days += daysInMonth(m);
            }
            return days;
        }
    public:
        Date() {
            time_t now = time(0);
            tm *local = localtime(&now);
            month = local->tm_mon + 1;
            day = local->tm_mday;
            year = local->tm_year + 1900;
        }
        Date(int m, int d, int y) {
            month = m;
            day = d;
            year = y;
        }
        Date(string monthName, int d, int y) {
            month = 1;
            for (int m = 1; m <= 12; m++) {
                if (MONTH_NAMES[m] == monthName) {
                    month = m;
                }
            }
            day = d;
            year = y;
        }
        Date(int dayNumber, int y) {
            year = y;
            month = 1;
            while (dayNumber > daysInMonth(month)) {
                dayNumber -= daysInMonth(month);
                month++;
            }
            day = dayNumber;
        }
        void printDayOfYear() const {
            cout << setfill('0') << setw(3) << dayOfYear() << " " << year;
        }
        void printShort() const {
            cout << setfill('0') << setw(2) << month << "/"
                 << setw(2) << day << "/" << setw(2) << year % 100;
        }
        void printLong() const {
            cout << MONTH_NAMES[month] << " " << day << ", " << year;
        }
};

void printAllFormats(Date date) {
    date.printDayOfYear();
    cout << endl;
    date.printShort();
    cout << endl;
    date.printLong();
    cout << endl << endl;
}

int main() {
    cout << "From MM/DD/YY:" << endl;
    printAllFormats(Date(6, 14, 1992));

    cout << "From DDD YYYY:" << endl;
    printAllFormats(Date(166, 1992));

    cout << "From month name:" << endl;
    printAllFormats(Date("June", 14, 1992));

    cout << "System date:" << endl;
    printAllFormats(Date());

    return 0;
}
