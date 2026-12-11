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
        double x[4];
        double y[4];
    public:
        Rectangle(double x1 = 0.0, double y1 = 0.0, double x2 = 1.0, double y2 = 0.0,
                  double x3 = 1.0, double y3 = 1.0, double x4 = 0.0, double y4 = 1.0) {
            x[0] = 0.0; y[0] = 0.0;
            x[1] = 1.0; y[1] = 0.0;
            x[2] = 1.0; y[2] = 1.0;
            x[3] = 0.0; y[3] = 1.0;
            setCoordinates(x1, y1, x2, y2, x3, y3, x4, y4);
        }
        bool setCoordinates(double x1, double y1, double x2, double y2,
                            double x3, double y3, double x4, double y4) {
            double newX[4] = {x1, x2, x3, x4};
            double newY[4] = {y1, y2, y3, y4};

            for (int i = 0; i < 4; i++) {
                if (newX[i] < 0.0 || newX[i] > 20.0 || newY[i] < 0.0 || newY[i] > 20.0) {
                    return false;
                }
            }

            bool startsVertical = x1 == x2 && y2 == y3 && x3 == x4 && y4 == y1;
            bool startsHorizontal = y1 == y2 && x2 == x3 && y3 == y4 && x4 == x1;
            if (!(startsVertical || startsHorizontal) || x1 == x3 || y1 == y3) {
                return false;
            }

            for (int i = 0; i < 4; i++) {
                x[i] = newX[i];
                y[i] = newY[i];
            }
            return true;
        }
        double length() {
            return std::fmax(std::fabs(x[2] - x[0]), std::fabs(y[2] - y[0]));
        }
        double width() {
            return std::fmin(std::fabs(x[2] - x[0]), std::fabs(y[2] - y[0]));
        }
        double perimeter() {
            return 2 * (length() + width());
        }
        double area() {
            return length() * width();
        }
        bool square() {
            return length() == width();
        }
        void print() {
            for (int i = 0; i < 4; i++) {
                cout << "(" << x[i] << ", " << y[i] << ") ";
            }
        }
};

void printRectangle(Rectangle rectangle) {
    rectangle.print();
    cout << endl << "length = " << rectangle.length()
         << ", width = " << rectangle.width()
         << ", perimeter = " << rectangle.perimeter()
         << ", area = " << rectangle.area()
         << ", square: " << (rectangle.square() ? "yes" : "no") << endl << endl;
}

int main() {
    Rectangle defaultRectangle;
    cout << "Default rectangle:" << endl;
    printRectangle(defaultRectangle);

    Rectangle rectangle(2.0, 1.0, 8.0, 1.0, 8.0, 4.0, 2.0, 4.0);
    cout << "Rectangle 6 x 3:" << endl;
    printRectangle(rectangle);

    Rectangle square(3.0, 3.0, 3.0, 8.0, 8.0, 8.0, 8.0, 3.0);
    cout << "Square 5 x 5:" << endl;
    printRectangle(square);

    if (!rectangle.setCoordinates(-1.0, 1.0, 5.0, 1.0, 5.0, 4.0, -1.0, 4.0)) {
        cout << "Error: point is not in the first quadrant" << endl;
    }
    if (!rectangle.setCoordinates(2.0, 1.0, 25.0, 1.0, 25.0, 4.0, 2.0, 4.0)) {
        cout << "Error: coordinate is larger than 20.0" << endl;
    }
    if (!rectangle.setCoordinates(2.0, 1.0, 8.0, 1.0, 9.0, 4.0, 2.0, 4.0)) {
        cout << "Error: points do not form a rectangle" << endl;
    }
    cout << "Rectangle after invalid setCoordinates calls:" << endl;
    printRectangle(rectangle);

    return 0;
}
