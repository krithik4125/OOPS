#include <iostream>
using namespace std;

class Q1 {
private:
    string accountHolder;
    double balance;

public:
    // Constructor 1: Without initial balance (default = 0)
    Q1(string name) {
        accountHolder = name;
        balance = 0.0;
        cout << "Account created for " << accountHolder << " with no initial balance.\n";
    }

    // Constructor 2: With initial balance
    Q1(string name, double initialBalance) {
        accountHolder = name;
        balance = initialBalance;
        cout << "Account created for " << accountHolder << " with initial balance: Rs" << initialBalance << "\n";
    }

    void displayBalance() {
        cout << "Account Holder: " << accountHolder << " | Balance: Rs" << balance << "\n";
    }
};

int main() {
    // Account without initial balance
    Q1 acc1("KRITHIK");

    // Account with initial balance
    Q1 acc2("SURIYA", 5000.00);

    cout << "\n--- Account Details ---\n";
    acc1.displayBalance();
    acc2.displayBalance();

    return 0;
}