#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <cctype>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const char *article[5] = {"the", "a", "one", "some", "any"};
    const char *noun[5] = {"boy", "girl", "dog", "town", "car"};
    const char *verb[5] = {"drove", "jumped", "ran", "walked", "skipped"};
    const char *preposition[5] = {"to", "from", "over", "under", "on"};
    char sentence[100];

    srand(time(0));

    for (int i = 0; i < 5; i++) {
        strcpy(sentence, article[rand() % 5]);
        strcat(sentence, " ");
        strcat(sentence, noun[rand() % 5]);
        strcat(sentence, " ");
        strcat(sentence, verb[rand() % 5]);
        strcat(sentence, " ");
        strcat(sentence, preposition[rand() % 5]);
        strcat(sentence, " ");
        strcat(sentence, article[rand() % 5]);
        strcat(sentence, " ");
        strcat(sentence, noun[rand() % 5]);
        strcat(sentence, ".");

        sentence[0] = toupper(sentence[0]);

        cout << sentence << ' ';
    }

    cout << endl;

    return 0;
}
