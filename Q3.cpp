#include <iostream>
using namespace std;
class Q3 {
private:
    string accountHolder;
    double balance;

public:
    Q3(string name, double initialBalance) {
        accountHolder = name;
        balance       = initialBalance;
        cout << "Account created for " << accountHolder
             << " | Balance: $" << balance << "\n";
    }

    // deposit() – Method 1: Plain deposit
    void deposit(double amount) {
        balance += amount;
        cout << "Rs" << amount << " deposited"
             << " | New Balance: Rs" << balance << "\n";
    }

    // deposit() – Method 2: Deposit with bonus interest
    void deposit(double amount, double bonus) {
        balance += amount + bonus;
        cout << " Rs" << amount
             << " + Rs" << bonus << " bonus deposited"
             << " | New Balance: Rs" << balance << "\n";
    }

    void display() const {
        cout << "  >> Holder: " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }
};
int main() {
    Q3 acc1("KRITHIK", 1000.0);
    acc1.display();
    acc1.deposit(500.0); // Plain deposit
    acc1.deposit(300.0, 50.0); // Deposit with bonus
    return 0;
}