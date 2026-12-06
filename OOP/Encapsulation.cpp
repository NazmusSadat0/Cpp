#include <iostream>
#include <string>
using namespace std;

// Encapsulation means combining data and the functions that operate on that data into one unit (a class), while controlling access to the internal data.

class BankAccount {
private:
    // Private data members (hidden from direct external access)
    string accountHolder;
    double balance;

public:
    // Constructor to initialize the object safely
    BankAccount(string name, double initialBalance) {
        accountHolder = name;
        balance = (initialBalance >= 0) ? initialBalance : 0.0;
    }

    // Setter method with validation logic
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << "\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    // Setter method preventing invalid state (overdraft)
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew: $" << amount << "\n";
        } else {
            cout << "Invalid or insufficient funds.\n";
        }
    }

    // Getter methods for controlled read-only access
    double getBalance() const {
        return balance;
    }

    string getAccountHolder() const {
        return accountHolder;
    }
};

int main() {
    BankAccount account("Alice", 500.0);

    // account.balance = 10000; // ERROR: 'balance' is private and cannot be accessed directly

    // Interact safely via public methods
    account.deposit(250.0);
    account.withdraw(100.0);
    account.withdraw(1000.0); // Rejected by validation

    cout << account.getAccountHolder() << "'s Final Balance: $" 
              << account.getBalance() << "\n";

    return 0;
}
