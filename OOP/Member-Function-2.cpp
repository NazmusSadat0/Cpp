#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    string accountHolder;

    // Defined inside the class
    void setData(int acc, double bal, string name) {
        accountNumber = acc;
        balance = bal;
        accountHolder = name;
    }

    // Function declarations
    void deposit(double amount);
    void withdraw(double amount);
    double getBalance();
    
    // Defined inside the class
    void display() {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Current Balance: " << getBalance() << endl;
    }
};

// Deposit function
void BankAccount::deposit(double amount) {
    if (amount <= 0) {
        cout << "Invalid deposit amount!" << endl;
    }
    else {
        balance += amount;
        cout << "Deposit successful!" << endl;
    }
}

// Withdraw function
void BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        cout << "Invalid withdrawal amount!" << endl;
    }
    else if (amount > balance) {
        cout << "Insufficient balance!" << endl;
    }
    else {
        balance -= amount;
        cout << "Withdrawal successful!" << endl;
    }
}

// Getter function
double BankAccount::getBalance() {
    return balance;
}

int main() {
    BankAccount acc1;

    acc1.setData(1001, 5000, "Sadat");

    acc1.display();

    acc1.deposit(2000);
    acc1.withdraw(1500);
    acc1.withdraw(10000);
    acc1.deposit(-500);

    acc1.display();

    return 0;
}
