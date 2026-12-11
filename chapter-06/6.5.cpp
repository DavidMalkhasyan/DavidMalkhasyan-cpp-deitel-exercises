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
       cout<<hour<<"::"<<minute<< "::" << second<< endl; 
    }
};


int main() {
    Time t1;
    t1.Showtime();

    return 0;
}
