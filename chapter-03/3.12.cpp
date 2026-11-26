    #include <iostream>
    #include <cmath>
    #include <iomanip>
    #include <string>

    using std::cout;
    using std::cin;
    using std::endl;
    using std::setw;

    double calculateCharges(double time) {
        if(time <= 3){
            return 2;
        }

        if(time >= 19){
            return 10;
        }


        return (std::ceil(time - 3) * 0.5) + 2;

    }

    const int CAR_COLUMN_WIDTH = 6;
    const int VALUE_COLUMN_WIDTH = 10;

    double readHours(int carNumber) {
        double hours;
        cout << "Enter hours for car " << carNumber << ": ";
        cin >> hours;
        return hours;
    }

    void printHeader() {
        cout << endl
            << setw(CAR_COLUMN_WIDTH) << "Car"
            << setw(VALUE_COLUMN_WIDTH) << "Hours"
            << setw(VALUE_COLUMN_WIDTH) << "Charge" << endl;
    }

    void printRow(const std::string& label, double hours, double charge) {
        cout << setw(CAR_COLUMN_WIDTH) << label
            << setw(VALUE_COLUMN_WIDTH) << std::setprecision(1) << hours
            << setw(VALUE_COLUMN_WIDTH) << std::setprecision(2) << charge << endl;
    }

    int main(){
        double hours1 = readHours(1);
        double hours2 = readHours(2);
        double hours3 = readHours(3);

        double charge1 = calculateCharges(hours1);
        double charge2 = calculateCharges(hours2);
        double charge3 = calculateCharges(hours3);

        double totalHours = hours1 + hours2 + hours3;
        double totalCharges = charge1 + charge2 + charge3;

        cout << std::fixed;
        printHeader();
        printRow("1", hours1, charge1);
        printRow("2", hours2, charge2);
        printRow("3", hours3, charge3);
        printRow("TOTAL", totalHours, totalCharges);

        return 0;
    }
