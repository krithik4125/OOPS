#include<iostream>
using namespace std;

class Account
{
private:
    int accNumber;
    string accHolderName;
    double balance;

    static int totalAccounts; 

public:
    
    void setData(int num, string name, double bal)
    {
        accNumber = num;
        accHolderName = name;
        balance = bal;

        totalAccounts++; 
    }

    
    void display()
    {
        cout << "Account Number: " << accNumber << endl;
        cout << "Account Holder: " << accHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
    static void displayTotalAccounts()
    {
        cout << "Total Accounts Created: " << totalAccounts << endl;
    }
};

int Account::totalAccounts = 0;

int main()
{
    Account a1, a2;

    a1.setData(101, "KRITHIK", 5000);
    a2.setData(102, "SURIYA", 7000);

    a1.display();
    a2.display();

    Account::displayTotalAccounts();

    return 0;
}