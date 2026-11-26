#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int capacity = 10;
const int firstClassSeats = 5;

int findSeat(const int seats[], int section) {
    int start = 1;
    int end = firstClassSeats;

    if (section == 2) {
        start = firstClassSeats + 1;
        end = capacity;
    }

    for (int seat = start; seat <= end; seat++) {
        if (seats[seat] == 0) {
            return seat;
        }
    }

    return 0;
}

void printBoardingPass(int seat) {
    cout << "Boarding pass: seat " << seat;

    if (seat <= firstClassSeats) {
        cout << ", First Class" << endl;
    } else {
        cout << ", Economy" << endl;
    }
}

int main() {
    int seats[capacity + 1] = {0};
    int assignedSeats = 0;

    while (assignedSeats < capacity) {
        int section;
        cout << "Please type 1 for \"First Class\"" << endl;
        cout << "Please type 2 for \"Economy\"" << endl;
        cin >> section;

        int seat = findSeat(seats, section);

        if (seat == 0) {
            int answer;
            cout << "This section is full. Is the other section acceptable? (1 - yes, 2 - no): ";
            cin >> answer;

            if (answer == 1) {
                seat = findSeat(seats, 3 - section);
            }
        }

        if (seat == 0) {
            cout << "Next flight leaves in 3 hours." << endl;
        } else {
            seats[seat] = 1;
            assignedSeats++;
            printBoardingPass(seat);
        }
    }

    cout << "The plane is full." << endl;

    return 0;
}
