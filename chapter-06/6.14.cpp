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
        char fillCharacter;
        char perimeterCharacter;
    public:
        Rectangle(double x1 = 0.0, double y1 = 0.0, double x2 = 1.0, double y2 = 0.0,
                  double x3 = 1.0, double y3 = 1.0, double x4 = 0.0, double y4 = 1.0) {
            x[0] = 0.0; y[0] = 0.0;
            x[1] = 1.0; y[1] = 0.0;
            x[2] = 1.0; y[2] = 1.0;
            x[3] = 0.0; y[3] = 1.0;
            fillCharacter = '*';
            perimeterCharacter = '#';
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
        void setFillCharacter(char character) {
            fillCharacter = character;
        }
        void setPerimeterCharacter(char character) {
            perimeterCharacter = character;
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
        void draw() {
            double left = std::fmin(x[0], x[2]);
            double right = std::fmax(x[0], x[2]);
            double bottom = std::fmin(y[0], y[2]);
            double top = std::fmax(y[0], y[2]);

            for (int row = 24; row >= 0; row--) {
                for (int column = 0; column < 25; column++) {
                    bool inside = column >= left && column <= right && row >= bottom && row <= top;
                    bool onBorder = column < left + 1 || column > right - 1 ||
                                    row < bottom + 1 || row > top - 1;
                    if (inside && onBorder) {
                        cout << perimeterCharacter << ' ';
                    } else if (inside) {
                        cout << fillCharacter << ' ';
                    } else {
                        cout << ". ";
                    }
                }
                cout << endl;
            }
        }
};

int main() {
    Rectangle rectangle(2.0, 1.0, 12.0, 1.0, 12.0, 7.0, 2.0, 7.0);
    cout << "length = " << rectangle.length()
         << ", width = " << rectangle.width()
         << ", perimeter = " << rectangle.perimeter()
         << ", area = " << rectangle.area()
         << ", square: " << (rectangle.square() ? "yes" : "no") << endl;
    rectangle.draw();
    cout << endl;

    Rectangle square(5.0, 10.0, 5.0, 20.0, 15.0, 20.0, 15.0, 10.0);
    square.setFillCharacter('o');
    square.setPerimeterCharacter('+');
    cout << "length = " << square.length()
         << ", width = " << square.width()
         << ", square: " << (square.square() ? "yes" : "no") << endl;
    square.draw();

    return 0;
}
