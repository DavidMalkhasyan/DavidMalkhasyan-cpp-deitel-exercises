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
        int x;
        int y;
    public:
        Point(int xValue = 0, int yValue = 0) : x(xValue), y(yValue) {
        }
        void setX(int xValue) {
            x = xValue;
        }
        int getX() const {
            return x;
        }
        void setY(int yValue) {
            y = yValue;
        }
        int getY() const {
            return y;
        }
        void print() const {
            cout << "[" << x << ", " << y << "]";
        }
};

class Square : public Point {
    private:
        double side;
    public:
        Square(int xValue = 0, int yValue = 0, double sideValue = 0.0) : Point(xValue, yValue) {
            setSide(sideValue);
        }
        void setSide(double sideValue) {
            side = sideValue < 0.0 ? 0.0 : sideValue;
        }
        double getSide() const {
            return side;
        }
        double getPerimeter() const {
            return 4 * side;
        }
        double getArea() const {
            return side * side;
        }
        void print() const {
            cout << "Corner = ";
            Point::print();
            cout << "; Side = " << side;
        }
};

class Cube : public Square {
    public:
        Cube(int xValue = 0, int yValue = 0, double sideValue = 0.0)
            : Square(xValue, yValue, sideValue) {
        }
        double getArea() const {
            return 6 * Square::getArea();
        }
        double getVolume() const {
            return Square::getArea() * getSide();
        }
};

class ComposedSquare {
    private:
        Point corner;
        double side;
    public:
        ComposedSquare(int xValue = 0, int yValue = 0, double sideValue = 0.0)
            : corner(xValue, yValue) {
            setSide(sideValue);
        }
        void setX(int xValue) {
            corner.setX(xValue);
        }
        int getX() const {
            return corner.getX();
        }
        void setY(int yValue) {
            corner.setY(yValue);
        }
        int getY() const {
            return corner.getY();
        }
        void setSide(double sideValue) {
            side = sideValue < 0.0 ? 0.0 : sideValue;
        }
        double getSide() const {
            return side;
        }
        double getPerimeter() const {
            return 4 * side;
        }
        double getArea() const {
            return side * side;
        }
        void print() const {
            cout << "Corner = ";
            corner.print();
            cout << "; Side = " << side;
        }
};

class ComposedCube {
    private:
        ComposedSquare face;
    public:
        ComposedCube(int xValue = 0, int yValue = 0, double sideValue = 0.0)
            : face(xValue, yValue, sideValue) {
        }
        void setX(int xValue) {
            face.setX(xValue);
        }
        int getX() const {
            return face.getX();
        }
        void setY(int yValue) {
            face.setY(yValue);
        }
        int getY() const {
            return face.getY();
        }
        void setSide(double sideValue) {
            face.setSide(sideValue);
        }
        double getSide() const {
            return face.getSide();
        }
        double getPerimeter() const {
            return face.getPerimeter();
        }
        double getArea() const {
            return 6 * face.getArea();
        }
        double getVolume() const {
            return face.getArea() * getSide();
        }
        void print() const {
            face.print();
        }
};

void testInheritance() {
    Cube cube(12, 23, 2.5);

    cout << "Inheritance" << endl;
    cout << "X coordinate is " << cube.getX() << endl;
    cout << "Y coordinate is " << cube.getY() << endl;
    cout << "Side is " << cube.getSide() << endl;

    cube.setX(2);
    cube.setY(2);
    cube.setSide(4);

    cout << "New cube: ";
    cube.print();
    cout << endl;
    cout << "Face perimeter is " << cube.getPerimeter() << endl;
    cout << "Area is " << cube.getArea() << endl;
    cout << "Volume is " << cube.getVolume() << endl << endl;
}

void testComposition() {
    ComposedCube cube(12, 23, 2.5);

    cout << "Composition" << endl;
    cout << "X coordinate is " << cube.getX() << endl;
    cout << "Y coordinate is " << cube.getY() << endl;
    cout << "Side is " << cube.getSide() << endl;

    cube.setX(2);
    cube.setY(2);
    cube.setSide(4);

    cout << "New cube: ";
    cube.print();
    cout << endl;
    cout << "Face perimeter is " << cube.getPerimeter() << endl;
    cout << "Area is " << cube.getArea() << endl;
    cout << "Volume is " << cube.getVolume() << endl;
}

int main() {
    testInheritance();
    testComposition();

    return 0;
}
