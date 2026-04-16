#include <iostream>
#include <cmath>
using namespace std;
class Account {
protected:
    int accNum;
    string holder;
    double balance;
public:
    Account(int n, string h, double b) : accNum(n), holder(h), balance(b) {}
    void display() {
        cout << "Acc: " << accNum << "  Name: " << holder << "  Balance: Rs" << balance << endl;
    }
};

class Savings : public Account {
public:
    Savings(int n, string h, double b) : Account(n, h, b) {}
    void addInterest() {
        balance += balance * 0.04; // 4% Interest
        cout << "Savings Interest added. New Balance: Rs" << balance << endl;
    }
};

class Current : public Account {
public:
    Current(int n, string h, double b) : Account(n, h, b) {}
    void addInterest() {
        balance -= 50; // Monthly maintenance fee instead of interest
        cout << "Current Account fee deducted. New Balance: Rs" << balance << endl;
    }
};
class LoanAccount : public Account {
protected:
    double loanAmount;
    float rate;
public:
    LoanAccount(int n, string h, double amt, float r) 
        : Account(n, h, 0), loanAmount(amt), rate(r) {}
};

class HomeLoan : public LoanAccount {
    int years;
public:
    HomeLoan(int n, string h, double amt, float r, int y) 
        : LoanAccount(n, h, amt, r), years(y) {}

    void calculateEMI() {
        float r_monthly = rate / (12 * 100);
        int months = years * 12;
        double emi = (loanAmount * r_monthly * pow(1 + r_monthly, months)) / (pow(1 + r_monthly, months) - 1);
        cout << "Monthly EMI for Home Loan: Rs" << emi << endl;
    }
};
int main() {
    Savings s(101, "KRITHIK", 5000);
    Current c(102, "SURIYA", 3000);
    HomeLoan h(103, "THOMAS", 1000000, 7.5, 20);

    s.display();
    s.addInterest();

    c.display();
    c.addInterest();

    h.display();
    h.calculateEMI();

    return 0;
}