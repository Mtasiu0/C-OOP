#include<iostream>
using namespace std;

int main() {
    float balance = 1000.0, amount;
    char operation;

    cout << "Current Balance: $" << balance << endl;
    cout << "Choose an operation (d for deposit, w for withdrawal): ";
    cin >> operation;

    switch (operation) {
        case 'd':
        case 'D':
            cout << "Enter amount to deposit: ";
            cin >> amount;
            balance += amount;
            cout << "Deposit successful. New Balance: $" << balance << endl;
            break;

        case 'w':
        case 'W':
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            try {
                if (amount > balance) {
                    throw runtime_error("Insufficient funds! Transaction cancelled.");
                }
                balance -= amount;
                cout << "Withdrawal successful. New Balance: $" << balance << endl;
            }
            catch (const runtime_error& e) {
                cout << "Error: " << e.what() << endl;
            }
            break;

        default:
            cout << "Invalid operation selected." << endl;
            break;
    }

    return 0;
}
