#include <iostream>
using namespace std;

class Account {
protected:
    double balance;
public:
    Account(double bal) : balance(bal) {}
    virtual void withdraw(double amount) = 0;
};

class SavingsAccount : public Account {
public:
    SavingsAccount(double bal) : Account(bal) {}

    void withdraw(double amount) override {
        if (balance - amount < 500)
            cout << "Denied! Must keep minimum balance of 500.\n";
        else {
            balance -= amount;
            cout << "Withdrawn. Balance: " << balance << "\n";
        }
    }
};

class CurrentAccount : public Account {
public:
    CurrentAccount(double bal) : Account(bal) {}

    void withdraw(double amount) override {
        if (balance - amount < -2000)
            cout << "Denied! Overdraft limit of 2000 exceeded.\n";
        else {
            balance -= amount;
            cout << "Withdrawn. Balance: " << balance << "\n";
        }
    }
};

int main() {
    Account* acc;

    SavingsAccount sa(1000);
    acc = &sa;
    cout << "-- Savings Account --\n";
    acc->withdraw(400);   // denied
    acc->withdraw(200);   // allowed

    CurrentAccount ca(1000);
    acc = &ca;
    cout << "\n-- Current Account --\n";
    acc->withdraw(2500);  // goes into overdraft, allowed
    acc->withdraw(1000);  // denied
}