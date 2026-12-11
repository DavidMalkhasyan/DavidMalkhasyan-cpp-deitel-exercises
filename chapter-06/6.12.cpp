#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class Rectangle {
    private:
        double length;
        double width;
    public:
        Rectangle(double l = 1.0, double w = 1.0) {
            length = 1.0;
            width = 1.0;
            setLength(l);
            setWidth(w);
        }
        void setLength(double l) {
            if (l > 0.0 && l < 20.0) {
                length = l;
            }
        }
        void setWidth(double w) {
            if (w > 0.0 && w < 20.0) {
                width = w;
            }
        }
        double getLength() {
            return length;
        }
        double getWidth() {
            return width;
        }
        double perimeter() {
            return 2 * (length + width);
        }
        double area() {
            return length * width;
        }
};

void printRectangle(Rectangle rectangle) {
    cout << "length = " << rectangle.getLength()
         << ", width = " << rectangle.getWidth()
         << ", perimeter = " << rectangle.perimeter()
         << ", area = " << rectangle.area() << endl;
}

int main() {
    Rectangle defaultRectangle;
    Rectangle rectangle(4.5, 3.0);
    Rectangle wrongRectangle(25.0, -2.0);

    cout << "Default: ";
    printRectangle(defaultRectangle);
    cout << "Rectangle(4.5, 3.0): ";
    printRectangle(rectangle);
    cout << "Rectangle(25.0, -2.0): ";
    printRectangle(wrongRectangle);

    rectangle.setLength(10.0);
    rectangle.setWidth(7.5);
    cout << "After setLength(10.0), setWidth(7.5): ";
    printRectangle(rectangle);

    rectangle.setLength(20.0);
    rectangle.setWidth(0.0);
    cout << "After setLength(20.0), setWidth(0.0): ";
    printRectangle(rectangle);

    return 0;
}
