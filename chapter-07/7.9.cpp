#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int SET_SIZE = 101;

class IntegerSet {
    private:
        int set[SET_SIZE];
        bool isValid(int number) const {
            return number >= 0 && number < SET_SIZE;
        }
    public:
        IntegerSet() {
            for (int i = 0; i < SET_SIZE; i++) {
                set[i] = 0;
            }
        }
        IntegerSet(const int numbers[], int size) {
            for (int i = 0; i < SET_SIZE; i++) {
                set[i] = 0;
            }
            for (int i = 0; i < size; i++) {
                insertElement(numbers[i]);
            }
        }
        void insertElement(int number) {
            if (isValid(number)) {
                set[number] = 1;
            }
        }
        void deleteElement(int number) {
            if (isValid(number)) {
                set[number] = 0;
            }
        }
        IntegerSet unionOfSets(const IntegerSet &other) const {
            IntegerSet result;
            for (int i = 0; i < SET_SIZE; i++) {
                if (set[i] || other.set[i]) {
                    result.set[i] = 1;
                }
            }
            return result;
        }
        IntegerSet intersectionOfSets(const IntegerSet &other) const {
            IntegerSet result;
            for (int i = 0; i < SET_SIZE; i++) {
                if (set[i] && other.set[i]) {
                    result.set[i] = 1;
                }
            }
            return result;
        }
        bool isEqualTo(const IntegerSet &other) const {
            for (int i = 0; i < SET_SIZE; i++) {
                if (set[i] != other.set[i]) {
                    return false;
                }
            }
            return true;
        }
        void printSet() const {
            bool isEmpty = true;
            for (int i = 0; i < SET_SIZE; i++) {
                if (set[i]) {
                    cout << i << " ";
                    isEmpty = false;
                }
            }
            if (isEmpty) {
                cout << "---";
            }
            cout << endl;
        }
};

int main() {
    int numbers1[] = {0, 1, 5, 100};
    int numbers2[] = {1, 5, 50};

    IntegerSet set1(numbers1, 4);
    IntegerSet set2(numbers2, 3);
    IntegerSet emptySet;

    cout << "set1: ";
    set1.printSet();
    cout << "set2: ";
    set2.printSet();
    cout << "emptySet: ";
    emptySet.printSet();

    cout << "Union: ";
    set1.unionOfSets(set2).printSet();
    cout << "Intersection: ";
    set1.intersectionOfSets(set2).printSet();

    cout << "set1 and set2 are " << (set1.isEqualTo(set2) ? "equal" : "not equal") << endl;

    set2.deleteElement(50);
    set2.insertElement(0);
    set2.insertElement(100);
    cout << "set2 after changes: ";
    set2.printSet();

    cout << "set1 and set2 are " << (set1.isEqualTo(set2) ? "equal" : "not equal") << endl;

    return 0;
}
