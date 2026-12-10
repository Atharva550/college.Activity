#include <iostream>
using namespace std;

int main() {
    double a, b;

    cout << "Enter numerator and denominator: ";
    cin >> a >> b;

    try {
        if (b == 0)
            throw "Cannot divide by zero.";

        cout << "Division: " << a / b << endl;
    }
    catch (const char* message) {
        cout << "Error: " << message << endl;
    }

    double balance = 5000;
    double amount;

    cout << "\nBalance: " << balance << endl;
    cout << "Enter withdrawal amount: ";
    cin >> amount;

    try {
        if (amount <= 0)
            throw "Withdrawal amount must be positive.";

        if (amount > balance)
            throw amount;

        balance = balance - amount;

        cout << "Withdrawal successful." << endl;
        cout << "Remaining balance: " << balance << endl;
    }
    catch (const char* message) {
        cout << "Error: " << message << endl;
    }
    catch (double value) {
        cout << "Insufficient balance to withdraw " << value << endl;
    }

    return 0;
}