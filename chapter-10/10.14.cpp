#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int SCREEN_HEIGHT = 20;
const int SCREEN_WIDTH = 60;
const int MAX_SHAPES = 10;

class Screen {
    private:
        char pixels[SCREEN_HEIGHT][SCREEN_WIDTH];
    public:
        Screen() {
            for (int y = 0; y < SCREEN_HEIGHT; y++) {
                for (int x = 0; x < SCREEN_WIDTH; x++) {
                    pixels[y][x] = '.';
                }
            }
        }
        void setPixel(int x, int y, char fill) {
            if (x >= 0 && x < SCREEN_WIDTH && y >= 0 && y < SCREEN_HEIGHT) {
                pixels[y][x] = fill;
            }
        }
        void print() const {
            for (int y = 0; y < SCREEN_HEIGHT; y++) {
                for (int x = 0; x < SCREEN_WIDTH; x++) {
                    cout << pixels[y][x];
                }
                cout << endl;
            }
        }
};

class Shape {
    private:
        int x;
        int y;
        char fill;
    protected:
        void drawPoint(Screen &screen, int column, int row) const {
            screen.setPixel(x + column, y + row, fill);
        }
    public:
        Shape(int xValue, int yValue, char fillValue) : x(xValue), y(yValue), fill(fillValue) {
        }
        virtual ~Shape() {
        }
        virtual void draw(Screen &screen) const = 0;
};

class Circle : public Shape {
    private:
        int radius;
    public:
        Circle(int x, int y, char fill, int r) : Shape(x, y, fill), radius(r) {
        }
        virtual void draw(Screen &screen) const {
            for (int row = -radius; row <= radius; row++) {
                for (int column = -radius; column <= radius; column++) {
                    if (row * row + column * column <= radius * radius) {
                        drawPoint(screen, column, row);
                    }
                }
            }
        }
};

class Triangle : public Shape {
    private:
        int size;
    public:
        Triangle(int x, int y, char fill, int s) : Shape(x, y, fill), size(s) {
        }
        virtual void draw(Screen &screen) const {
            for (int row = 0; row < size; row++) {
                for (int column = 0; column <= row; column++) {
                    drawPoint(screen, column, row);
                }
            }
        }
};

class Rectangle : public Shape {
    private:
        int width;
        int height;
    public:
        Rectangle(int x, int y, char fill, int w, int h) : Shape(x, y, fill), width(w), height(h) {
        }
        virtual void draw(Screen &screen) const {
            for (int row = 0; row < height; row++) {
                for (int column = 0; column < width; column++) {
                    drawPoint(screen, column, row);
                }
            }
        }
};

class Square : public Rectangle {
    public:
        Square(int x, int y, char fill, int side) : Rectangle(x, y, fill, side, side) {
        }
};

void printMenu() {
    cout << "1 - circle, 2 - square, 3 - rectangle, 4 - triangle, 0 - exit: ";
}

Shape *createShape(int choice) {
    int x = 0;
    int y = 0;
    int size = 0;
    int height = 0;
    char fill = '*';

    cout << "Enter x, y and fill character: ";
    cin >> x >> y >> fill;

    if (choice == 3) {
        cout << "Enter width and height: ";
        cin >> size >> height;
        return new Rectangle(x, y, fill, size, height);
    }

    cout << "Enter size: ";
    cin >> size;

    if (choice == 1) {
        return new Circle(x, y, fill, size);
    }
    if (choice == 2) {
        return new Square(x, y, fill, size);
    }
    return new Triangle(x, y, fill, size);
}

void drawScreen(Shape *shapes[], int count) {
    Screen screen;

    for (int i = 0; i < count; i++) {
        shapes[i]->draw(screen);
    }
    screen.print();
}

int main() {
    Shape *shapes[MAX_SHAPES];
    int count = 0;
    int choice;

    printMenu();
    while (count < MAX_SHAPES && cin >> choice && choice >= 1 && choice <= 4) {
        shapes[count] = createShape(choice);
        count++;
        drawScreen(shapes, count);
        printMenu();
    }

    for (int i = 0; i < count; i++) {
        delete shapes[i];
    }

    return 0;
}
