#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int INITIAL_BALANCE = 1000;

int rollDice() {
    int die1 = 1 + rand() % 6;
    int die2 = 1 + rand() % 6;
    int sum = die1 + die2;

    cout << "Player rolled " << die1 << " + " << die2 << " = " << sum << endl;

    return sum;
}

bool playCraps() {
    int sum = rollDice();

    if (sum == 7 || sum == 11) {
        return true;
    }

    if (sum == 2 || sum == 3 || sum == 12) {
        return false;
    }

    int point = sum;
    cout << "Point is " << point << endl;

    do {
        sum = rollDice();
    } while (sum != point && sum != 7);

    return sum == point;
}

void printComment() {
    switch (1 + rand() % 3) {
        case 1:
            cout << "Oh, you're going for broke, huh?" << endl;
            break;
        case 2:
            cout << "Aw cmon, take a chance!" << endl;
            break;
        case 3:
            cout << "You're up big. Now's the time to cash in your chips!" << endl;
            break;
    }
}

int main() {
    srand(time(0));

    int balance = INITIAL_BALANCE;

    while (balance > 0) {
        int bet;

        cout << endl << "Balance: $" << balance << endl;
        cout << "Enter your bet (0 to quit): ";
        cin >> bet;

        while (bet > balance) {
            cout << "You can't bet more than your balance. Enter your bet: ";
            cin >> bet;
        }

        if (bet == 0) {
            break;
        }

        if (playCraps()) {
            cout << "Player wins" << endl;
            balance += bet;
        } else {
            cout << "Player loses" << endl;
            balance -= bet;
        }

        if (balance == 0) {
            cout << "Sorry. You busted!" << endl;
        } else {
            printComment();
        }
    }

    cout << "Final balance: $" << balance << endl;

    return 0;
}
