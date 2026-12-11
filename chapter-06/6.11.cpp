#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::setfill;

class Time {
    private:
        int hour;
        int minute;
        int second;
    public:
        Time(int h = 0, int m = 0, int s = 0) {
            setTime(h, m, s);
        }
        bool setTime(int h, int m, int s) {
            bool hourIsValid = setHour(h);
            bool minuteIsValid = setMinute(m);
            bool secondIsValid = setSecond(s);
            return hourIsValid && minuteIsValid && secondIsValid;
        }
        bool setHour(int h) {
            if (h >= 0 && h < 24) {
                hour = h;
                return true;
            }
            hour = 0;
            return false;
        }
        bool setMinute(int m) {
            if (m >= 0 && m < 60) {
                minute = m;
                return true;
            }
            minute = 0;
            return false;
        }
        bool setSecond(int s) {
            if (s >= 0 && s < 60) {
                second = s;
                return true;
            }
            second = 0;
            return false;
        }
        int getHour() {
            return hour;
        }
        int getMinute() {
            return minute;
        }
        int getSecond() {
            return second;
        }
        void printUniversal() {
            cout << setfill('0') << setw(2) << hour << ":"
                 << setw(2) << minute << ":" << setw(2) << second;
        }
        void printStandard() {
            cout << ((hour == 0 || hour == 12) ? 12 : hour % 12) << ":"
                 << setfill('0') << setw(2) << minute << ":" << setw(2) << second
                 << (hour < 12 ? " AM" : " PM");
        }
};

int main() {
    Time t;

    if (!t.setHour(17)) {
        cout << "Error: invalid hour 17" << endl;
    }
    if (!t.setMinute(34)) {
        cout << "Error: invalid minute 34" << endl;
    }
    if (!t.setSecond(25)) {
        cout << "Error: invalid second 25" << endl;
    }
    cout << "Result of setting all valid values: ";
    t.printUniversal();
    cout << endl << endl;

    if (!t.setHour(234)) {
        cout << "Error: invalid hour 234, hour set to 0" << endl;
    }
    if (!t.setMinute(43)) {
        cout << "Error: invalid minute 43, minute set to 0" << endl;
    }
    if (!t.setSecond(6373)) {
        cout << "Error: invalid second 6373, second set to 0" << endl;
    }
    cout << "Result of setting invalid hour and second: ";
    t.printUniversal();
    cout << endl << endl;

    if (!t.setTime(11, 58, 0)) {
        cout << "Error: invalid time 11:58:00" << endl;
    }
    cout << "setTime(11, 58, 0): ";
    t.printStandard();
    cout << endl << endl;

    if (!t.setTime(25, 70, 30)) {
        cout << "Error: invalid time 25:70:30" << endl;
    }
    cout << "setTime(25, 70, 30): ";
    t.printStandard();
    cout << endl;

    return 0;
}
