#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstring>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    char text[80];
    char *tokens[40];
    int count = 0;

    cout << "Enter a line of text: ";
    cin.getline(text, 80);

    char *tokenPtr = strtok(text, " ");

    while (tokenPtr != NULL) {
        tokens[count] = tokenPtr;
        count++;
        tokenPtr = strtok(NULL, " ");
    }

    for (int i = count - 1; i >= 0; i--) {
        cout << tokens[i] << ' ';
    }

    cout << endl;

    return 0;
}
