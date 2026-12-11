#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <vector>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::fixed;
using std::setprecision;
using std::string;
using std::vector;

const double BIRTHDAY_BONUS = 100.0;

class Date {
    private:
        int month;
        int day;
        int year;
    public:
        Date(int m, int d, int y) : month(m), day(d), year(y) {
        }
        int getMonth() const {
            return month;
        }
        void print() const {
            cout << month << "/" << day << "/" << year;
        }
};

class Employee {
    private:
        string firstName;
        string lastName;
        string socialSecurityNumber;
        Date birthDate;
    public:
        Employee(const string &first, const string &last, const string &ssn, const Date &birth)
            : firstName(first), lastName(last), socialSecurityNumber(ssn), birthDate(birth) {
        }
        virtual ~Employee() {
        }
        int getBirthMonth() const {
            return birthDate.getMonth();
        }
        virtual double earnings() const = 0;
        virtual void print() const {
            cout << firstName << " " << lastName << endl;
            cout << "social security number: " << socialSecurityNumber << endl;
            cout << "birth date: ";
            birthDate.print();
            cout << endl;
        }
};

class SalariedEmployee : public Employee {
    private:
        double salary;
    public:
        SalariedEmployee(const string &first, const string &last, const string &ssn,
                         const Date &birth, double salaryValue)
            : Employee(first, last, ssn, birth), salary(salaryValue) {
        }
        virtual double earnings() const {
            return salary;
        }
        virtual void print() const {
            cout << "salaried employee: ";
            Employee::print();
        }
};

class HourlyEmployee : public Employee {
    private:
        double wage;
        double hours;
    public:
        HourlyEmployee(const string &first, const string &last, const string &ssn,
                       const Date &birth, double hourlyWage, double hoursWorked)
            : Employee(first, last, ssn, birth), wage(hourlyWage), hours(hoursWorked) {
        }
        virtual double earnings() const {
            if (hours <= 40) {
                return wage * hours;
            }
            return 40 * wage + (hours - 40) * wage * 1.5;
        }
        virtual void print() const {
            cout << "hourly employee: ";
            Employee::print();
        }
};

class CommissionEmployee : public Employee {
    private:
        double grossSales;
        double commissionRate;
    public:
        CommissionEmployee(const string &first, const string &last, const string &ssn,
                           const Date &birth, double sales, double rate)
            : Employee(first, last, ssn, birth), grossSales(sales), commissionRate(rate) {
        }
        virtual double earnings() const {
            return grossSales * commissionRate;
        }
        virtual void print() const {
            cout << "commission employee: ";
            Employee::print();
        }
};

class BasePlusCommissionEmployee : public CommissionEmployee {
    private:
        double baseSalary;
    public:
        BasePlusCommissionEmployee(const string &first, const string &last, const string &ssn,
                                   const Date &birth, double sales, double rate, double salary)
            : CommissionEmployee(first, last, ssn, birth, sales, rate), baseSalary(salary) {
        }
        void setBaseSalary(double salary) {
            baseSalary = salary;
        }
        double getBaseSalary() const {
            return baseSalary;
        }
        virtual double earnings() const {
            return baseSalary + CommissionEmployee::earnings();
        }
        virtual void print() const {
            cout << "base-salaried commission employee: ";
            Employee::print();
        }
};

int main() {
    vector<Employee *> employees(4);
    int currentMonth;

    employees[0] = new SalariedEmployee("John", "Smith", "111-11-1111", Date(1, 15, 1980), 800);
    employees[1] = new CommissionEmployee("Sue", "Jones", "222-22-2222", Date(5, 20, 1975), 10000, 0.06);
    employees[2] = new BasePlusCommissionEmployee("Bob", "Lewis", "333-33-3333", Date(12, 3, 1990), 5000, 0.04, 300);
    employees[3] = new HourlyEmployee("Karen", "Price", "444-44-4444", Date(12, 28, 1985), 16.75, 40);

    cout << "Enter current month (1-12): ";
    cin >> currentMonth;
    cout << endl << fixed << setprecision(2);

    for (size_t i = 0; i < employees.size(); i++) {
        employees[i]->print();

        BasePlusCommissionEmployee *basePlus = dynamic_cast<BasePlusCommissionEmployee *>(employees[i]);
        if (basePlus != 0) {
            basePlus->setBaseSalary(basePlus->getBaseSalary() * 1.10);
            cout << "new base salary with 10% increase: $" << basePlus->getBaseSalary() << endl;
        }

        double payment = employees[i]->earnings();
        if (employees[i]->getBirthMonth() == currentMonth) {
            payment += BIRTHDAY_BONUS;
            cout << "birthday bonus: $" << BIRTHDAY_BONUS << endl;
        }
        cout << "earned $" << payment << endl << endl;
    }

    for (size_t i = 0; i < employees.size(); i++) {
        delete employees[i];
    }

    return 0;
}
