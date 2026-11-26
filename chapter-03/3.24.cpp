#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

const int MENU_SQUARE = 1;
const int MENU_RECTANGLE = 2;
const int MENU_TRIANGLE = 3;
const int MENU_DIAMOND = 4;
const int MENU_EXIT = 0;

void printCharacters(int count, char character) {
    for (int i = 0; i < count; i++) {
        cout << character;
    }
}

void printLine(int spaces, int symbols, char fillCharacter) {
    printCharacters(spaces, ' ');
    printCharacters(symbols, fillCharacter);
    cout << endl;
}

void drawRectangle(int width, int height, char fillCharacter) {
    for (int row = 0; row < height; row++) {
        printLine(0, width, fillCharacter);
    }
}

void drawSquare(int side, char fillCharacter) {
    drawRectangle(side, side, fillCharacter);
}

void drawTriangle(int height, char fillCharacter) {
    for (int row = 1; row <= height; row++) {
        printLine(0, row, fillCharacter);
    }
}

void drawDiamond(int halfHeight, char fillCharacter) {
    for (int row = 1; row <= halfHeight; row++) {
        printLine(halfHeight - row, 2 * row - 1, fillCharacter);
    }

    for (int row = halfHeight - 1; row >= 1; row--) {
        printLine(halfHeight - row, 2 * row - 1, fillCharacter);
    }
}

void printMenu() {
    cout << endl
         << "1 - Square" << endl
         << "2 - Rectangle" << endl
         << "3 - Triangle" << endl
         << "4 - Diamond" << endl
         << "0 - Exit" << endl;
}

int readInteger(std::string prompt) {
    int number;
    cout << prompt;
    cin >> number;
    return number;
}

char readFillCharacter() {
    char fillCharacter;
    cout << "Enter the fill character: ";
    cin >> fillCharacter;
    return fillCharacter;
}

void drawChosenShape(int choice) {
    char fillCharacter = readFillCharacter();

    switch (choice) {
        case MENU_SQUARE:
            drawSquare(readInteger("Enter the side: "), fillCharacter);
            break;
        case MENU_RECTANGLE: {
            int width = readInteger("Enter the width: ");
            int height = readInteger("Enter the height: ");
            drawRectangle(width, height, fillCharacter);
            break;
        }
        case MENU_TRIANGLE:
            drawTriangle(readInteger("Enter the height: "), fillCharacter);
            break;
        case MENU_DIAMOND:
            drawDiamond(readInteger("Enter the half height: "), fillCharacter);
            break;
        default:
            cout << "Unknown option" << endl;
    }
}

int main() {
    int choice;

    do {
        printMenu();
        choice = readInteger("Choose a shape: ");

        if (choice != MENU_EXIT) {
            drawChosenShape(choice);
        }
    } while (choice != MENU_EXIT);

    return 0;
}
