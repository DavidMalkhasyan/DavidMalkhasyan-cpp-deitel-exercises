#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::fixed;
using std::setprecision;

const double PI = 3.14159;

class Point3 {
    private:
        int x;
        int y;
    public:
        Point3(int xValue = 0, int yValue = 0) : x(xValue), y(yValue) {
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

class Circle4 {
    private:
        Point3 center;
        double radius;
    public:
        Circle4(int xValue = 0, int yValue = 0, double radiusValue = 0.0)
            : center(xValue, yValue) {
            setRadius(radiusValue);
        }
        void setX(int xValue) {
            center.setX(xValue);
        }
        int getX() const {
            return center.getX();
        }
        void setY(int yValue) {
            center.setY(yValue);
        }
        int getY() const {
            return center.getY();
        }
        void setRadius(double radiusValue) {
            radius = radiusValue < 0.0 ? 0.0 : radiusValue;
        }
        double getRadius() const {
            return radius;
        }
        double getDiameter() const {
            return 2 * radius;
        }
        double getCircumference() const {
            return PI * getDiameter();
        }
        double getArea() const {
            return PI * radius * radius;
        }
        void print() const {
            cout << "Center = ";
            center.print();
            cout << "; Radius = " << radius;
        }
};

class Cylinder {
    private:
        Circle4 base;
        double height;
    public:
        Cylinder(int xValue = 0, int yValue = 0, double radiusValue = 0.0, double heightValue = 0.0)
            : base(xValue, yValue, radiusValue) {
            setHeight(heightValue);
        }
        void setX(int xValue) {
            base.setX(xValue);
        }
        int getX() const {
            return base.getX();
        }
        void setY(int yValue) {
            base.setY(yValue);
        }
        int getY() const {
            return base.getY();
        }
        void setRadius(double radiusValue) {
            base.setRadius(radiusValue);
        }
        double getRadius() const {
            return base.getRadius();
        }
        void setHeight(double heightValue) {
            height = heightValue < 0.0 ? 0.0 : heightValue;
        }
        double getHeight() const {
            return height;
        }
        double getDiameter() const {
            return base.getDiameter();
        }
        double getCircumference() const {
            return base.getCircumference();
        }
        double getArea() const {
            return 2 * base.getArea() + getCircumference() * height;
        }
        double getVolume() const {
            return base.getArea() * height;
        }
        void print() const {
            base.print();
            cout << "; Height = " << height;
        }
};

int main() {
    Cylinder cylinder(12, 23, 2.5, 5.7);

    cout << "X coordinate is " << cylinder.getX() << endl;
    cout << "Y coordinate is " << cylinder.getY() << endl;
    cout << "Radius is " << cylinder.getRadius() << endl;
    cout << "Height is " << cylinder.getHeight() << endl << endl;

    cylinder.setX(2);
    cylinder.setY(2);
    cylinder.setRadius(4.25);
    cylinder.setHeight(10);

    cout << "New cylinder: ";
    cylinder.print();
    cout << endl << endl;

    cout << fixed << setprecision(2);
    cout << "Diameter is " << cylinder.getDiameter() << endl;
    cout << "Circumference is " << cylinder.getCircumference() << endl;
    cout << "Area is " << cylinder.getArea() << endl;
    cout << "Volume is " << cylinder.getVolume() << endl;

    return 0;
}
