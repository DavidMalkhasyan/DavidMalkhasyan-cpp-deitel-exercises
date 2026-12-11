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
    char phone[20];
    char phoneNumber[8];

    cout << "Enter a phone number in the form (555) 555-5555: ";
    cin.getline(phone, 20);

    char *areaCode = strtok(phone, "()");
    char *firstDigits = strtok(NULL, " -");
    char *lastDigits = strtok(NULL, "-");

    strcpy(phoneNumber, firstDigits);
    strcat(phoneNumber, lastDigits);

    cout << "Area code: " << areaCode << endl;
    cout << "Phone number: " << phoneNumber << endl;

    return 0;
}
