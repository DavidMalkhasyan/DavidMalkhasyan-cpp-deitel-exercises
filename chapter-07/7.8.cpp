#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::fixed;
using std::setprecision;

class SavingsAccount {
    private:
        static double annualInterestRate;
        double savingsBalance;
    public:
        SavingsAccount(double balance) {
            savingsBalance = balance;
        }
        void calculateMonthlyInterest() {
            savingsBalance += savingsBalance * annualInterestRate / 12;
        }
        static void modifyInterestRate(double rate) {
            annualInterestRate = rate;
        }
        double getBalance() const {
            return savingsBalance;
        }
};

double SavingsAccount::annualInterestRate = 0.0;

int main() {
    SavingsAccount saver1(2000.00);
    SavingsAccount saver2(3000.00);

    cout << fixed << setprecision(2);

    SavingsAccount::modifyInterestRate(0.03);
    saver1.calculateMonthlyInterest();
    saver2.calculateMonthlyInterest();
    cout << "Rate 3%: saver1 = $" << saver1.getBalance()
         << ", saver2 = $" << saver2.getBalance() << endl;

    SavingsAccount::modifyInterestRate(0.04);
    saver1.calculateMonthlyInterest();
    saver2.calculateMonthlyInterest();
    cout << "Rate 4%: saver1 = $" << saver1.getBalance()
         << ", saver2 = $" << saver2.getBalance() << endl;

    return 0;
}
