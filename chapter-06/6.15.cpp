#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using std::cout;
using std::cin;
using std::endl;
using std::setw;

class HugeInteger {
    private:
        int digits[40];
        void setDigits(std::string number) {
            for (int i = 0; i < 40; i++) {
                digits[i] = 0;
            }
            int length = number.length();
            for (int i = 0; i < length && i < 40; i++) {
                digits[39 - i] = number[length - 1 - i] - '0';
            }
        }
    public:
        HugeInteger(std::string number = "0") {
            setDigits(number);
        }
        void input() {
            std::string number;
            cin >> number;
            setDigits(number);
        }
        void output() {
            int first = 0;
            while (first < 39 && digits[first] == 0) {
                first++;
            }
            for (int i = first; i < 40; i++) {
                cout << digits[i];
            }
        }
        HugeInteger add(HugeInteger other) {
            HugeInteger result;
            int carry = 0;
            for (int i = 39; i >= 0; i--) {
                int sum = digits[i] + other.digits[i] + carry;
                result.digits[i] = sum % 10;
                carry = sum / 10;
            }
            return result;
        }
        HugeInteger subtract(HugeInteger other) {
            HugeInteger result;
            if (isLessThan(other)) {
                return result;
            }
            int borrow = 0;
            for (int i = 39; i >= 0; i--) {
                int difference = digits[i] - other.digits[i] - borrow;
                if (difference < 0) {
                    difference += 10;
                    borrow = 1;
                } else {
                    borrow = 0;
                }
                result.digits[i] = difference;
            }
            return result;
        }
        bool isEqualTo(HugeInteger other) {
            for (int i = 0; i < 40; i++) {
                if (digits[i] != other.digits[i]) {
                    return false;
                }
            }
            return true;
        }
        bool isNotEqualTo(HugeInteger other) {
            return !isEqualTo(other);
        }
        bool isGreaterThan(HugeInteger other) {
            for (int i = 0; i < 40; i++) {
                if (digits[i] != other.digits[i]) {
                    return digits[i] > other.digits[i];
                }
            }
            return false;
        }
        bool isLessThan(HugeInteger other) {
            return !isGreaterThan(other) && !isEqualTo(other);
        }
        bool isGreaterThanOrEqualTo(HugeInteger other) {
            return !isLessThan(other);
        }
        bool isLessThanOrEqualTo(HugeInteger other) {
            return !isGreaterThan(other);
        }
        bool isZero() {
            for (int i = 0; i < 40; i++) {
                if (digits[i] != 0) {
                    return false;
                }
            }
            return true;
        }
};

void compare(HugeInteger a, HugeInteger b) {
    a.output();
    cout << " and ";
    b.output();
    cout << endl << "  isEqualTo: " << a.isEqualTo(b)
         << "  isNotEqualTo: " << a.isNotEqualTo(b)
         << "  isGreaterThan: " << a.isGreaterThan(b)
         << "  isLessThan: " << a.isLessThan(b)
         << "  isGreaterThanOrEqualTo: " << a.isGreaterThanOrEqualTo(b)
         << "  isLessThanOrEqualTo: " << a.isLessThanOrEqualTo(b) << endl;
}

int main() {
    HugeInteger a("9999999999999999999999999999999999999");
    HugeInteger b("1");
    HugeInteger c("123456789012345678901234567890");
    HugeInteger zero;

    a.output();
    cout << " + ";
    b.output();
    cout << " = ";
    a.add(b).output();
    cout << endl;

    a.add(b).output();
    cout << " - ";
    b.output();
    cout << " = ";
    a.add(b).subtract(b).output();
    cout << endl;

    c.output();
    cout << " - ";
    c.output();
    cout << " = ";
    c.subtract(c).output();
    cout << endl << endl;

    compare(a, c);
    compare(c, a);
    compare(c, c);

    cout << endl << "zero.isZero(): " << zero.isZero() << endl;
    cout << "c.isZero(): " << c.isZero() << endl;
    cout << "c.subtract(c).isZero(): " << c.subtract(c).isZero() << endl << endl;

    HugeInteger first;
    HugeInteger second;
    cout << "Enter two huge integers: ";
    first.input();
    second.input();
    first.output();
    cout << " + ";
    second.output();
    cout << " = ";
    first.add(second).output();
    cout << endl;
    compare(first, second);

    return 0;
}
