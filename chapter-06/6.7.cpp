#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Rational {
    private:
        int numerator;
        int denominator;
        void reduce() {
            int a = std::abs(numerator);
            int b = std::abs(denominator);
            while (b != 0) {
                int remainder = a % b;
                a = b;
                b = remainder;
            }
            numerator /= a;
            denominator /= a;
            if (denominator < 0) {
                numerator = -numerator;
                denominator = -denominator;
            }
        }
    public:
        Rational(int top = 0, int bottom = 1) {
            numerator = top;
            denominator = bottom;
            reduce();
        }
        Rational add(Rational other) {
            return Rational(numerator * other.denominator + other.numerator * denominator,
                            denominator * other.denominator);
        }
        Rational subtract(Rational other) {
            return Rational(numerator * other.denominator - other.numerator * denominator,
                            denominator * other.denominator);
        }
        Rational multiply(Rational other) {
            return Rational(numerator * other.numerator, denominator * other.denominator);
        }
        Rational divide(Rational other) {
            return Rational(numerator * other.denominator, denominator * other.numerator);
        }
        void printFraction() {
            cout << numerator << "/" << denominator;
        }
        void printDecimal() {
            cout << static_cast<double>(numerator) / denominator;
        }
};

int main() {
    Rational a(2, 4);
    Rational b(-6, 8);
    Rational c;

    cout << "a = ";
    a.printFraction();
    cout << " = ";
    a.printDecimal();
    cout << endl << "b = ";
    b.printFraction();
    cout << " = ";
    b.printDecimal();
    cout << endl << "c = ";
    c.printFraction();

    cout << endl << "a + b = ";
    a.add(b).printFraction();
    cout << endl << "a - b = ";
    a.subtract(b).printFraction();
    cout << endl << "a * b = ";
    a.multiply(b).printFraction();
    cout << endl << "a / b = ";
    a.divide(b).printFraction();
    cout << " = ";
    a.divide(b).printDecimal();
    cout << endl;

    return 0;
}
