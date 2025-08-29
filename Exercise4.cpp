#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:


public:
    // TODO: Default constructor
    BankAccount() {
        accountHolderName = "Unknown";
        accountNumber = 0;
        balance = 0.0;
    }

    // TODO: Parameterized constructor
    BankAccount(string name, int accNum, double bal) {
        accountHolderName = name;
        accountNumber = accNum;
        balance = bal;
    }
    string accountHolderName;
    int accountNumber;
    double balance;
// TODO: deposit function
void deposit(double amount) {
    if (amount > 0) {
        balance += amount;
    } else {
        cout << "Invalid deposit amount." << endl;
    }
}

// TODO: withdraw function
void withdraw(double amount)
  {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
    } else {
        cout << "Invalid or insufficient funds for withdrawal." << endl;
    }
};
    // TODO: displayAccount function
    void displayAccount() const{
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
        cout << "--------------------------" << endl;}
};

int main() {
    // Create account with default constructor
    BankAccount acc1;

    // Create account with parameterized constructor
    BankAccount acc2("Sonika", 2025001, 150.0);

    // Deposit and withdraw
    acc1.deposit(100);
    acc1.withdraw(30);
    acc2.deposit(50);
    acc2.withdraw(200); // should fail if balance is insufficient

    // Display both accounts
    acc1.displayAccount();
    acc2.displayAccount();

    return 0;
}
