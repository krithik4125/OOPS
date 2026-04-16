#include <iostream>
using namespace std;
class Q5 {
private:
    string accountHolder;
    double balance;

public:
    Q5(string name, double initialBalance) {
        accountHolder = name;
        balance       = initialBalance;
        cout << " Account created for " << accountHolder
             << " | Balance: Rs" << balance << "\n";
    }

    // Destructor
    ~Q5() {
        cout << " Account of " << accountHolder
             << " closed successfully.\n";
    }

    void display() const {
        cout << "  >> Holder: " << accountHolder
             << " | Balance: RS" << balance << "\n";
    }
};
int main() {
    Q5 acc1("KRITHIK", 1000);
    Q5 acc2("SURIYA", 1500);

    cout << "\nDisplaying account details:\n";
    acc1.display();
    acc2.display();
    return 0;
}