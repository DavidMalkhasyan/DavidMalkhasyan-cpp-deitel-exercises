#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Complex {
    private:
        double realPart;
        double imaginaryPart;
    public:
        Complex(double real = 0.0, double imaginary = 0.0) {
            realPart = real;
            imaginaryPart = imaginary;
        }
        Complex add(Complex other) {
            return Complex(realPart + other.realPart, imaginaryPart + other.imaginaryPart);
        }
        Complex subtract(Complex other) {
            return Complex(realPart - other.realPart, imaginaryPart - other.imaginaryPart);
        }
        void print() {
            cout << "(" << realPart << ", " << imaginaryPart << ")";
        }
};

int main() {
    Complex a(1.5, 2.0);
    Complex b(3.0, -4.5);
    Complex c;

    cout << "a = ";
    a.print();
    cout << endl << "b = ";
    b.print();
    cout << endl << "c = ";
    c.print();

    cout << endl << "a + b = ";
    a.add(b).print();
    cout << endl << "a - b = ";
    a.subtract(b).print();
    cout << endl;

    return 0;
}
