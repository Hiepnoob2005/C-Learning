#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Account {
public:
    Account(string accHolder, double balance)
    : holderName(accHolder), balance(balance) {}
    virtual void displayDetails() const = 0;
    virtual void calculateInterest() = 0;

    virtual ~Account() {
        cout << "Account for " << holderName << " closed." << endl;
    }

protected:
    string holderName;
    double balance;
};

class SavingsAccount : public Account {
public:
    SavingsAccount(string accHolder, double balance, double rate)
    : Account(accHolder, balance), interestRate(rate) {}
    void calculateInterest() override {
        double interest = balance * (interestRate / 100);
        balance += interest;
        cout << "Interest added to Savings Account: " << interest << endl;
    }

    void displayDetails() const override {
        cout << "Savings Account Holder: " << holderName << ", Balance: $" << balance << endl;
    }
    ~SavingsAccount() {
    cout << "Savings Account for " << holderName << " closed." << endl;
}
    private:
    double interestRate;
};
// # Semester I - Account
class CheckingAccount : public Account {
public:
    CheckingAccount(string accholder, double balance, double fee)
    : Account(accholder, balance), transactionFee(fee) {}
    void calculateInterest() override {
        cout << "Checking Account does not earn interest." << endl;
    }

    void chargeFee() {
        balance -= transactionFee;
        cout << "Transaction fee of $" << transactionFee << " charged." << endl;
    }

    void displayDetails() const override {
        cout << "Checking Account Holder: " << holderName << ", Balance: $" << balance << endl;
    }
~CheckingAccount() {
    cout << "Checking Account for " << holderName << " closed." << endl;
}
private:
    double transactionFee;
};
int main() {
    vector<Account*> accounts;
    accounts.push_back(new SavingsAccount("Alice", 1000.0, 3.5));
    accounts.push_back(new CheckingAccount("Bob", 1500.0, 20.0));
    for (Account* acc : accounts) {
        acc->displayDetails();
        acc->calculateInterest();
        if (CheckingAccount* ca = dynamic_cast<CheckingAccount*>(acc)) {
            ca->chargeFee();
        }
        cout << endl;
    }

    for (Account* acc : accounts) {
        delete acc;
    }

    return 0;
}

// a. Draw the class diagram and explain briefly the purpose of inheritance of the program.