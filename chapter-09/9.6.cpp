#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Point {
    private:
        double x;
        double y;
    public:
        Point(double xValue, double yValue) : x(xValue), y(yValue) {
        }
        void print() const {
            cout << "(" << x << ", " << y << ")";
        }
};

class Quadrilateral {
    private:
        Point a;
        Point b;
        Point c;
        Point d;
    public:
        Quadrilateral(Point p1, Point p2, Point p3, Point p4) : a(p1), b(p2), c(p3), d(p4) {
        }
        void print() const {
            a.print();
            cout << " ";
            b.print();
            cout << " ";
            c.print();
            cout << " ";
            d.print();
            cout << endl;
        }
};

class Trapezoid : public Quadrilateral {
    public:
        Trapezoid(double x, double y, double bottom, double top, double height, double shift)
            : Quadrilateral(Point(x, y), Point(x + bottom, y),
                            Point(x + shift + top, y + height), Point(x + shift, y + height)) {
        }
};

class Parallelogram : public Trapezoid {
    public:
        Parallelogram(double x, double y, double base, double height, double shift)
            : Trapezoid(x, y, base, base, height, shift) {
        }
};

class Rectangle : public Parallelogram {
    public:
        Rectangle(double x, double y, double width, double height)
            : Parallelogram(x, y, width, height, 0) {
        }
};

class Square : public Rectangle {
    public:
        Square(double x, double y, double side) : Rectangle(x, y, side, side) {
        }
};

int main() {
    Quadrilateral quadrilateral(Point(0, 0), Point(6, 1), Point(5, 5), Point(1, 3));
    Trapezoid trapezoid(0, 0, 10, 6, 4, 2);
    Parallelogram parallelogram(0, 0, 8, 4, 3);
    Rectangle rectangle(0, 0, 8, 4);
    Square square(0, 0, 5);

    cout << "Quadrilateral: ";
    quadrilateral.print();
    cout << "Trapezoid: ";
    trapezoid.print();
    cout << "Parallelogram: ";
    parallelogram.print();
    cout << "Rectangle: ";
    rectangle.print();
    cout << "Square: ";
    square.print();

    return 0;
}
