#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <vector>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::vector;

const double PI = 3.14159;

class Shape {
    public:
        virtual ~Shape() {
        }
        virtual void print() const = 0;
};

class TwoDimensionalShape : public Shape {
    public:
        virtual double getArea() const = 0;
};

class ThreeDimensionalShape : public Shape {
    public:
        virtual double getArea() const = 0;
        virtual double getVolume() const = 0;
};

class Circle : public TwoDimensionalShape {
    private:
        double radius;
    public:
        Circle(double r) : radius(r) {
        }
        virtual double getArea() const {
            return PI * radius * radius;
        }
        virtual void print() const {
            cout << "Circle: radius = " << radius;
        }
};

class Square : public TwoDimensionalShape {
    private:
        double side;
    public:
        Square(double s) : side(s) {
        }
        virtual double getArea() const {
            return side * side;
        }
        virtual void print() const {
            cout << "Square: side = " << side;
        }
};

class Triangle : public TwoDimensionalShape {
    private:
        double base;
        double height;
    public:
        Triangle(double b, double h) : base(b), height(h) {
        }
        virtual double getArea() const {
            return base * height / 2;
        }
        virtual void print() const {
            cout << "Triangle: base = " << base << ", height = " << height;
        }
};

class Sphere : public ThreeDimensionalShape {
    private:
        double radius;
    public:
        Sphere(double r) : radius(r) {
        }
        virtual double getArea() const {
            return 4 * PI * radius * radius;
        }
        virtual double getVolume() const {
            return 4.0 / 3.0 * PI * radius * radius * radius;
        }
        virtual void print() const {
            cout << "Sphere: radius = " << radius;
        }
};

class Cube : public ThreeDimensionalShape {
    private:
        double side;
    public:
        Cube(double s) : side(s) {
        }
        virtual double getArea() const {
            return 6 * side * side;
        }
        virtual double getVolume() const {
            return side * side * side;
        }
        virtual void print() const {
            cout << "Cube: side = " << side;
        }
};

class Tetrahedron : public ThreeDimensionalShape {
    private:
        double edge;
    public:
        Tetrahedron(double e) : edge(e) {
        }
        virtual double getArea() const {
            return sqrt(3.0) * edge * edge;
        }
        virtual double getVolume() const {
            return edge * edge * edge / (6 * sqrt(2.0));
        }
        virtual void print() const {
            cout << "Tetrahedron: edge = " << edge;
        }
};

int main() {
    vector<Shape *> shapes(6);

    shapes[0] = new Circle(2);
    shapes[1] = new Square(4);
    shapes[2] = new Triangle(6, 4);
    shapes[3] = new Sphere(5);
    shapes[4] = new Cube(3);
    shapes[5] = new Tetrahedron(6);

    for (size_t i = 0; i < shapes.size(); i++) {
        shapes[i]->print();
        cout << endl;

        TwoDimensionalShape *flatShape = dynamic_cast<TwoDimensionalShape *>(shapes[i]);
        if (flatShape != 0) {
            cout << "Area = " << flatShape->getArea() << endl;
        }

        ThreeDimensionalShape *solidShape = dynamic_cast<ThreeDimensionalShape *>(shapes[i]);
        if (solidShape != 0) {
            cout << "Area = " << solidShape->getArea() << endl;
            cout << "Volume = " << solidShape->getVolume() << endl;
        }
        cout << endl;
    }

    for (size_t i = 0; i < shapes.size(); i++) {
        delete shapes[i];
    }

    return 0;
}
