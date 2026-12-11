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
        int totalSeconds;
    public:
        Time(int h = 0, int m = 0, int s = 0) {
            totalSeconds = 0;
            setTime(h, m, s);
        }
        Time &setTime(int h, int m, int s) {
            setHour(h);
            setMinute(m);
            setSecond(s);
            return *this;
        }
        Time &setHour(int h) {
            int hour = (h >= 0 && h < 24) ? h : 0;
            totalSeconds = hour * 3600 + getMinute() * 60 + getSecond();
            return *this;
        }
        Time &setMinute(int m) {
            int minute = (m >= 0 && m < 60) ? m : 0;
            totalSeconds = getHour() * 3600 + minute * 60 + getSecond();
            return *this;
        }
        Time &setSecond(int s) {
            int second = (s >= 0 && s < 60) ? s : 0;
            totalSeconds = getHour() * 3600 + getMinute() * 60 + second;
            return *this;
        }
        int getHour() const {
            return totalSeconds / 3600;
        }
        int getMinute() const {
            return totalSeconds / 60 % 60;
        }
        int getSecond() const {
            return totalSeconds % 60;
        }
        void printUniversal() const {
            cout << setfill('0') << setw(2) << getHour() << ":"
                 << setw(2) << getMinute() << ":" << setw(2) << getSecond();
        }
        void printStandard() const {
            int hour = getHour();
            cout << ((hour == 0 || hour == 12) ? 12 : hour % 12) << ":"
                 << setfill('0') << setw(2) << getMinute() << ":" << setw(2) << getSecond()
                 << (hour < 12 ? " AM" : " PM");
        }
};

int main() {
    Time t;

    t.setHour(18).setMinute(30).setSecond(22);

    cout << "Universal time: ";
    t.printUniversal();

    cout << endl << "Standard time: ";
    t.printStandard();

    cout << endl << endl << "New standard time: ";
    t.setTime(20, 20, 20).printStandard();
    cout << endl;

    return 0;
}
