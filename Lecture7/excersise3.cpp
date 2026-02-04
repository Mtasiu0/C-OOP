#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    // Constructor
    // balance defaults to 0.0 as per requirement
    BankAccount(int accNum, string holder) {
        accountNumber = accNum;
        accountHolder = holder;
        balance = 0.0;
    }

    // Member Function: deposit
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Error: Deposit amount must be positive." << endl;
        }
    }

    // Member Function: withdraw
    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Error: Withdrawal amount must be positive." << endl;
            return;
        }

        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Error: Insufficient balance." << endl;
        }
    }

    // Member Function: displayDetails
    void displayDetails() const {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account ID: " << accountNumber << endl;
        cout << "Holder Name: " << accountHolder << endl;
        cout << "Balance: $" << balance << endl;
        cout << "-----------------------" << endl;
    }

    // Member Function: updateAccountHolder
    // Uses a reference parameter as requested
    void updateAccountHolder(const string& newName) {
        accountHolder = newName;
        cout << "Account holder updated to: " << accountHolder << endl;
    }
};

int main() {
    // 1. Create an account
    cout << "Creating account for 'John Doe' with ID 1001..." << endl;
    BankAccount myAccount(1001, "John Doe");

    // 2. Display its details
    myAccount.displayDetails();

    // 3. Perform a deposit and a withdrawal
    cout << "\nPerforming transactions..." << endl;
    myAccount.deposit(500.0);
    myAccount.withdraw(200.0);
    myAccount.withdraw(1000.0); // Should fail (insufficient funds)

    // Display intermediate state
    myAccount.displayDetails();

    // 4. Update the account holder’s name
    cout << "\nUpdating account holder name..." << endl;
    string newName = "Jane Doe";
    myAccount.updateAccountHolder(newName);

    // 5. Display the updated details
    myAccount.displayDetails();

    return 0;
}
