#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <cstring>
#include <cctype>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

bool testPalindrome(const char text[], int left, int right) {
    if (left >= right) {
        return true;
    }

    if (!isalnum(text[left])) {
        return testPalindrome(text, left + 1, right);
    }

    if (!isalnum(text[right])) {
        return testPalindrome(text, left, right - 1);
    }

    if (text[left] != text[right]) {
        return false;
    }

    return testPalindrome(text, left + 1, right - 1);
}

int main() {
    char text[100];

    cout << "Enter a string: ";
    cin.getline(text, 100);

    int length = strlen(text);

    if (testPalindrome(text, 0, length - 1)) {
        cout << "The string is a palindrome" << endl;
    } else {
        cout << "The string is not a palindrome" << endl;
    }

    return 0;
}
