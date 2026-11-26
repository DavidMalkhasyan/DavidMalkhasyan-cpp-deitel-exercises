#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int WIDTH = 10;
const int ROWS = 5;
const double STEP = 1.25;

int main() {
    cout << std::fixed << std::setprecision(3);

    cout << setw(WIDTH) << "x" << setw(WIDTH) << "sqrt(x)" << setw(WIDTH) << "exp(x)"
         << setw(WIDTH) << "log(x)" << setw(WIDTH) << "log10(x)" << setw(WIDTH) << "fabs(-x)" << endl;
    for (int i = 1; i <= ROWS; i++) {
        double x = i * STEP;
        cout << setw(WIDTH) << x << setw(WIDTH) << std::sqrt(x) << setw(WIDTH) << std::exp(x)
             << setw(WIDTH) << std::log(x) << setw(WIDTH) << std::log10(x)
             << setw(WIDTH) << std::fabs(-x) << endl;
    }

    cout << endl << setw(WIDTH) << "x" << setw(WIDTH) << "ceil(x)" << setw(WIDTH) << "floor(x)"
         << setw(WIDTH) << "sin(x)" << setw(WIDTH) << "cos(x)" << setw(WIDTH) << "tan(x)" << endl;
    for (int i = 1; i <= ROWS; i++) {
        double x = i * STEP;
        cout << setw(WIDTH) << x << setw(WIDTH) << std::ceil(x) << setw(WIDTH) << std::floor(x)
             << setw(WIDTH) << std::sin(x) << setw(WIDTH) << std::cos(x)
             << setw(WIDTH) << std::tan(x) << endl;
    }

    cout << endl << setw(WIDTH) << "x" << setw(WIDTH) << "y" << setw(WIDTH) << "pow(x,y)"
         << setw(WIDTH) << "fmod(x,y)" << endl;
    for (int i = 1; i <= ROWS; i++) {
        double x = i * STEP;
        double y = i;
        cout << setw(WIDTH) << x << setw(WIDTH) << y << setw(WIDTH) << std::pow(x, y)
             << setw(WIDTH) << std::fmod(x, y) << endl;
    }

    return 0;
}
