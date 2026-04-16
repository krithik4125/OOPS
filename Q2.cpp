#include <iostream>
using namespace std;

class Q2 {
private:
    string accountHolder;
    double balance;

public:
    Q2(string name, double initialBalance) {
        accountHolder = name;
        balance       = initialBalance;
        cout << "Account created for " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }

    // Copy Constructor
    Q2(const Q2& source, string newName) {
        accountHolder = newName;
        balance       = source.balance;
        cout << "Joint account created for " << accountHolder
             << " | Copied from: " << source.accountHolder
             << " | Balance: Rs" << balance << "\n";
    }

    void display() {
        cout << "  >> Holder: " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }
};
int main() {
    Q2 acc1("KRITHIK", 1000.0);
    acc1.display();

    cout << "\nCreating joint account\n";
    Q2 jointAcc(acc1, "KRITHIK & SURIYA");
    jointAcc.display();

    return 0;
}