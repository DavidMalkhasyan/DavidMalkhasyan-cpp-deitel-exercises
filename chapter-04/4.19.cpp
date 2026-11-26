#include <iostream>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::endl;

const int MAX_GAMES = 1000;
const int MAX_ROLLS = 20;

int rollDice() {
    int dice1 = rand() % 6 + 1;
    int dice2 = rand() % 6 + 1;

    return dice1 + dice2;
}

int main() {
    srand(time(0));

    int wins[MAX_ROLLS + 2] = {0};
    int losses[MAX_ROLLS + 2] = {0};

    for (int i = 0; i < MAX_GAMES; i++) {
        int rollCount = 1;
        int rollResult = rollDice();
        bool won;

        if (rollResult == 7 || rollResult == 11) {
            won = true;
        } else if (rollResult == 2 || rollResult == 3 || rollResult == 12) {
            won = false;
        } else {
            int point = rollResult;

            do {
                rollResult = rollDice();
                rollCount++;
            } while (rollResult != point && rollResult != 7);

            won = rollResult == point;
        }

        int index = rollCount;

        if (index > MAX_ROLLS) {
            index = MAX_ROLLS + 1;
        }

        if (won) {
            wins[index]++;
        } else {
            losses[index]++;
        }
    }

    return 0;
}