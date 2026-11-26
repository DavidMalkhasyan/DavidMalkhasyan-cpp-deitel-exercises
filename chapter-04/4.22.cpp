#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

int main() {
    const int products = 5;
    const int salespeople = 4;
    const int columnWidth = 12;
    double sales[products + 1][salespeople + 1] = {0.0};
    int salesperson;

    cout << "Enter salesperson 1-4 (-1 to end): ";
    cin >> salesperson;

    while (salesperson != -1) {
        int product;
        double value;

        cout << "Enter product 1-5 and sales value: ";
        cin >> product >> value;

        sales[product][salesperson] += value;
        sales[product][0] += value;
        sales[0][salesperson] += value;

        cout << "Enter salesperson 1-4 (-1 to end): ";
        cin >> salesperson;
    }

    cout << endl << setw(columnWidth) << "Product";

    for (int person = 1; person <= salespeople; person++) {
        cout << setw(columnWidth) << person;
    }

    cout << setw(columnWidth) << "Total" << endl;
    cout << std::fixed << std::setprecision(2);

    for (int product = 1; product <= products; product++) {
        cout << setw(columnWidth) << product;

        for (int person = 1; person <= salespeople; person++) {
            cout << setw(columnWidth) << sales[product][person];
        }

        cout << setw(columnWidth) << sales[product][0] << endl;
    }

    cout << setw(columnWidth) << "Total";

    for (int person = 1; person <= salespeople; person++) {
        cout << setw(columnWidth) << sales[0][person];
    }

    cout << endl;

    return 0;
}
