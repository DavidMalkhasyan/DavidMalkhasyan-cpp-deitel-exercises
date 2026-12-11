#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <time.h>

using std::cout;
using std::cin;
using std::endl;
using std::setw;


class Time{        
    private:
        int hour;
        int minute;
        int second;
    public:
    Time(){
        std::time_t now = std::time(0);
        std::tm *current = std::localtime(&now);
        hour = current->tm_hour;
        minute = current->tm_min;
        second = current->tm_sec;
    }
    void Showtime(){
        cout << hour << "::" << minute << "::" << second << endl;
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
            }
        }
    }

    Showtime();
}
};


int main() {
    Time t1;
   for (int i = 0; i < 5; i++) {
     t1.tick();
    }

    return 0;
}
