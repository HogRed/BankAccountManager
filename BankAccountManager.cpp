/*
	
    This program defines a BankAccount class that allows users to create bank accounts,
	deposit and withdraw funds, and display account information. Each account is assigned
	a unique account number automatically using a static member variable.

*/

#include <iostream>
#include <string>

using namespace std;

class BankAccount {
public:
    // initialize bank account with owner name, account number, and initial balance
    BankAccount(string name, double balance)
        : ownerName(name), accountNumber(autoGenAccountNum++), balance(balance) {
    }
    // public methods
    void deposit(double amount);
    void withdraw(double amount);
    void display();

    static int autoGenAccountNum; // starting point for auto-generated account numbersl static member variable

private:
    // private data members
    string ownerName;
    int accountNumber;
    double balance;
};

// Initialize static member
int BankAccount::autoGenAccountNum = 100000;

// method definitions
void BankAccount::deposit(double amount) {
    cout << "====== Deposit Transaction ======" << endl;
    cout << "Depositing " << amount << " to account " << accountNumber << ".\n" << endl;
    balance += amount;
}

void BankAccount::withdraw(double amount) {
    if (amount <= balance) {
        cout << "====== Withdraw Transaction ======" << endl;
        cout << "Withdrawing " << amount << " from account " << accountNumber << ".\n" << endl;
        balance -= amount;
    }
    else {
        cout << "====== Insufficient Funds ======" << endl;
        cout << "Attempted to withdraw " << amount << " from account " << accountNumber << ".\n" << endl;
        cout << "You only have " << balance << " in your account." "\n" << endl;
        cout << "You do not have the funds to do that." "\n" << endl;
    }
}

void BankAccount::display() {
    cout << "====== Account Information ======" << endl;
    cout << "Account Owner: " << ownerName << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Current Balance: " << balance << endl;
    cout << "\n";
}

// main function to demonstrate BankAccount class functionality
int main()
{
    BankAccount acc1("Buzz Lightyear", 1000.0);
    acc1.display();

    acc1.deposit(500.0);
    acc1.display();

    acc1.withdraw(2000.0); // causes insufficient funds message
    acc1.withdraw(300.0);
    acc1.display();

    // test another account to ensure static acc num generation works
	BankAccount acc2("Sheriff Woody Pride", 2000.0);
	acc2.display();

    return 0;
}
