#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Example {
    public:
        Example(int y = 10) : data(y) {
        }
        int getIncrementedData() {
            return ++data;
        }
        static int getCount() {
            return count;
        }
    private:
        int data;
        static int count;
};

int Example::count = 0;

int main() {
    Example example(5);

    cout << "Incremented data: " << example.getIncrementedData() << endl;
    cout << "Count: " << Example::getCount() << endl;

    return 0;
}
