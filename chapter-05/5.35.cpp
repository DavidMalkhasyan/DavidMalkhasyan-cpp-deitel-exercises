#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstring>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void printLatinWord(char *word);

int main() {
    char phrase[100];

    cout << "Enter an English phrase: ";
    cin.getline(phrase, 100);

    char *tokenPtr = strtok(phrase, " ");

    while (tokenPtr != NULL) {
        printLatinWord(tokenPtr);
        cout << ' ';
        tokenPtr = strtok(NULL, " ");
    }

    cout << endl;

    return 0;
}

void printLatinWord(char *word) {
    cout << word + 1 << word[0] << "ay";
}
