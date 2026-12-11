#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::string;

const double PI = 3.14159;

class Shape {
    private:
        string name;
    public:
        Shape(string shapeName) : name(shapeName) {
        }
        string getName() const {
            return name;
        }
};

class TwoDimensionalShape : public Shape {
    public:
        TwoDimensionalShape(string shapeName) : Shape(shapeName) {
        }
};

class ThreeDimensionalShape : public Shape {
    public:
        ThreeDimensionalShape(string shapeName) : Shape(shapeName) {
        }
};

class Circle : public TwoDimensionalShape {
    private:
        double radius;
    public:
        Circle(double r) : TwoDimensionalShape("Circle"), radius(r) {
        }
        double getArea() const {
            return PI * radius * radius;
        }
};

class Triangle : public TwoDimensionalShape {
    private:
        double base;
        double height;
    public:
        Triangle(double b, double h) : TwoDimensionalShape("Triangle"), base(b), height(h) {
        }
        double getArea() const {
            return base * height / 2;
        }
};

class Rectangle : public TwoDimensionalShape {
    private:
        double width;
        double height;
    public:
        Rectangle(double w, double h, string shapeName = "Rectangle")
            : TwoDimensionalShape(shapeName), width(w), height(h) {
        }
        double getArea() const {
            return width * height;
        }
};

class Square : public Rectangle {
    public:
        Square(double side) : Rectangle(side, side, "Square") {
        }
};

class Sphere : public ThreeDimensionalShape {
    private:
        double radius;
    public:
        Sphere(double r) : ThreeDimensionalShape("Sphere"), radius(r) {
        }
        double getArea() const {
            return 4 * PI * radius * radius;
        }
        double getVolume() const {
            return 4.0 / 3.0 * PI * radius * radius * radius;
        }
};

class Cylinder : public ThreeDimensionalShape {
    private:
        double radius;
        double height;
    public:
        Cylinder(double r, double h) : ThreeDimensionalShape("Cylinder"), radius(r), height(h) {
        }
        double getArea() const {
            return 2 * PI * radius * (radius + height);
        }
        double getVolume() const {
            return PI * radius * radius * height;
        }
};

class Cuboid : public ThreeDimensionalShape {
    private:
        double length;
        double width;
        double height;
    public:
        Cuboid(double l, double w, double h, string shapeName = "Cuboid")
            : ThreeDimensionalShape(shapeName), length(l), width(w), height(h) {
        }
        double getArea() const {
            return 2 * (length * width + length * height + width * height);
        }
        double getVolume() const {
            return length * width * height;
        }
};

class Cube : public Cuboid {
    public:
        Cube(double side) : Cuboid(side, side, side, "Cube") {
        }
};

void printArea(string name, double area) {
    cout << name << ": area = " << area << endl;
}

void printAreaAndVolume(string name, double area, double volume) {
    cout << name << ": area = " << area << ", volume = " << volume << endl;
}

int main() {
    Circle circle(2);
    Triangle triangle(6, 4);
    Rectangle rectangle(5, 3);
    Square square(4);

    Sphere sphere(3);
    Cylinder cylinder(2, 5);
    Cuboid cuboid(2, 3, 4);
    Cube cube(3);

    printArea(circle.getName(), circle.getArea());
    printArea(triangle.getName(), triangle.getArea());
    printArea(rectangle.getName(), rectangle.getArea());
    printArea(square.getName(), square.getArea());

    printAreaAndVolume(sphere.getName(), sphere.getArea(), sphere.getVolume());
    printAreaAndVolume(cylinder.getName(), cylinder.getArea(), cylinder.getVolume());
    printAreaAndVolume(cuboid.getName(), cuboid.getArea(), cuboid.getVolume());
    printAreaAndVolume(cube.getName(), cube.getArea(), cube.getVolume());

    return 0;
}
