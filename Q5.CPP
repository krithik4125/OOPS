#include <iostream>
using namespace std;

// Abstract Base Class (Interface)
class BankService {
public:
    // Pure virtual function
    // The "= 0" syntax forces all derived classes to implement this
    virtual void process() = 0;

    // Virtual destructor is good practice for abstract classes
    virtual ~BankService() {}
};

// Derived Class 1: Deposit Service
class DepositService : public BankService {
public:
    void process() override {
        cout << "Validating currency and printing receipt." << endl;
    }
};

// Derived Class 2: Loan Service
class LoanService : public BankService {
public:
    void process() override {
        cout << "Checking credit score and verifying collateral." << endl;
    }
};

int main() {
    // We can use a pointer to the interface to handle different services
    BankService* service;

    // Processing a Deposit
    DepositService d;
    service = &d;
    service->process();

    // Processing a Loan
    LoanService l;
    service = &l;
    service->process();

    // Note: The following would cause a compiler error because BankService is abstract:
    // BankService genericService; 

    return 0;
}