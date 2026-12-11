#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;


 class Pointer{
    private:
    public:
        Pointer(){
            cout << "Pointer constructor" << endl;
        }
        ~Pointer(){
            cout << "Pointer destructor" << endl;
        }
};

class Circle: public Pointer{
     private:
    public:
        Circle(){
            cout << "Circle constructor" << endl;
        }
        ~Circle(){
            cout << "Circle destructor" << endl;
        }
};

class Cylinder: public Circle{
     private:
    public:
        Cylinder(){
            cout << "Cylinder constructor" << endl;
        }
        ~Cylinder(){
            cout << "Cylinder destructor" << endl;
        }
};


int main() {

    Cylinder c1;

    return 0;
}
