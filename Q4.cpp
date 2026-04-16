#include <iostream>
using namespace std;
class Q4 {
private:
    string accountHolder;
    double balance;

public:
    Q4(string name, double initialBalance) {
        accountHolder = name;
        balance       = initialBalance;
        cout << "Account created for " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }

    // Overloaded + operator
    Q4 operator+(const Q4& other) const {
        string mergedName = accountHolder + " & " + other.accountHolder;
        double mergedBal  = balance + other.balance;
        return Q4(mergedName, mergedBal);
    }

    void display() const {
        cout << "  >> Holder: " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }
};
int main() {
    Q4 acc1("KRITHIK", 1000);
    Q4 acc2("SURIYA", 1500);

    cout << "\nMerging accounts\n";
    Q4 mergedAcc = acc1 + acc2;

    cout << "\nMerged Account Details:\n";
    mergedAcc.display();

    return 0;
}