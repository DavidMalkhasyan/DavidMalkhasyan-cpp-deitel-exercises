#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

void mean(const int answer[], int arraySize) {
    int total = 0;

    cout << "********\n  Mean\n********\n";

    for (int i = 0; i < arraySize; i++) {
        total += answer[i];
    }

    cout << std::fixed << std::setprecision(4);

    cout << "The mean is the average value of the data\n"
         << "items. The mean is equal to the total of\n"
         << "all the data items divided by the number\n"
         << "of data items (" << arraySize
         << "). The mean value for\nthis run is: "
         << total << " / " << arraySize << " = "
         << static_cast<double>(total) / arraySize << "\n\n";
}

void bubbleSort(int a[], int size) {
    for (int pass = 1; pass < size; pass++) {
        for (int j = 0; j < size - 1; j++) {
            if (a[j] > a[j + 1]) {
                int hold = a[j];
                a[j] = a[j + 1];
                a[j + 1] = hold;
            }
        }
    }
}

void printArray(const int a[], int size) {
    for (int i = 0; i < size; i++) {
        if (i % 20 == 0) {
            cout << endl;
        }

        cout << setw(2) << a[i];
    }
}

void median(int answer[], int size) {
    int middle = size / 2;

    cout << "\n********\n Median\n********\n"
         << "The unsorted array of responses is";

    printArray(answer, size);
    bubbleSort(answer, size);

    cout << "\n\nThe sorted array is";
    printArray(answer, size);

    if (size % 2 == 0) {
        cout << "\n\nThe median is the average of elements "
             << middle - 1 << " and " << middle
             << " of\nthe sorted " << size
             << " element array.\nFor this run the median is "
             << (answer[middle - 1] + answer[middle]) / 2.0 << "\n\n";
    } else {
        cout << "\n\nThe median is element " << middle
             << " of\nthe sorted " << size
             << " element array.\nFor this run the median is "
             << answer[middle] << "\n\n";
    }
}

void mode(int freq[], const int answer[], int size) {
    int largest = 0;

    cout << "\n********\n  Mode\n********\n";

    for (int i = 1; i <= 9; i++) {
        freq[i] = 0;
    }

    for (int j = 0; j < size; j++) {
        freq[answer[j]]++;
    }

    cout << "Response" << setw(11) << "Frequency"
         << setw(19) << "Histogram\n\n" << setw(55)
         << "1    1    2    2\n" << setw(56)
         << "5    0    5    0    5\n\n";

    for (int rating = 1; rating <= 9; rating++) {
        cout << setw(8) << rating << setw(11) << freq[rating] << "          ";

        if (freq[rating] > largest) {
            largest = freq[rating];
        }

        for (int k = 1; k <= freq[rating]; k++) {
            cout << '*';
        }

        cout << endl;
    }

    cout << "The mode is the most frequent value.\n"
         << "For this run the mode is ";

    for (int rating = 1; rating <= 9; rating++) {
        if (freq[rating] == largest) {
            cout << rating << ' ';
        }
    }

    cout << "which occurred " << largest << " times." << endl;
}

int main() {
    const int responseSize = 99;
    int frequency[10] = {0};
    int response[responseSize] =
        {6, 7, 8, 9, 8, 7, 8, 9, 8, 9,
         7, 8, 9, 5, 9, 8, 7, 8, 7, 8,
         6, 7, 8, 9, 3, 9, 8, 7, 8, 7,
         7, 8, 9, 8, 9, 8, 9, 7, 8, 9,
         6, 7, 8, 7, 8, 7, 9, 8, 9, 2,
         7, 8, 9, 8, 9, 8, 9, 7, 5, 3,
         5, 6, 7, 2, 5, 3, 9, 4, 6, 4,
         7, 8, 9, 6, 8, 7, 8, 9, 7, 8,
         7, 4, 4, 2, 5, 3, 8, 7, 5, 6,
         4, 5, 6, 1, 6, 5, 7, 8, 7};

    mean(response, responseSize);
    median(response, responseSize);
    mode(frequency, response, responseSize);

    return 0;
}
