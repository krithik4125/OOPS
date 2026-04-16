#include <iostream>
using namespace std;

// Base class 1 - stores customer details
class Customer {
protected:
    string name;
    int accountNumber;

public:
    // Function to take customer input from user
    void getCustomerData() {
        cout << "Enter Customer Name: ";
        getline(cin >> ws, name);   // ws skips whitespace before reading full name
        cout << "Enter Account Number: ";
        cin >> accountNumber;
    }
};

// Base class 2 - stores transaction details
class Transaction {
protected:
    string transactionType;  // Deposit or Withdrawal
    double amount;

public:
    // Function to take transaction input from user
    void getTransactionData() {
        cout << "Enter Transaction Type (Deposit/Withdrawal): ";
        cin >> transactionType;
        cout << "Enter Amount: ";
        cin >> amount;
    }
};

// Derived class - inherits from both Customer and Transaction
class BankingSystem : public Customer, public Transaction {
public:
    // Displays combined info from both base classes
    void displayConsolidatedInfo() {
        cout << "Customer Name  : " << name << endl;          // from Customer
        cout << "Account Number : " << accountNumber << endl; // from Customer
        cout << "Activity       : " << transactionType << endl;// from Transaction
        cout << "Amount         : " << amount << "Rs" << endl; // from Transaction
    }
};

int main() {
    BankingSystem b; // Object of derived class

    b.getCustomerData();       // collect customer details
    b.getTransactionData();    // collect transaction details
    b.displayConsolidatedInfo(); // display everything together

    return 0;
}