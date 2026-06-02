#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>
using namespace std;

class Account {
    string accNo, name;
    double balance;

public:
    Account() {}
    Account(string a, string n, double b) {
        accNo = a;
        name = n;
        balance = b;
    }

    string getAccNo() const { return accNo; }
    string getName() const { return name; }
    double getBalance() const { return balance; }

    void deposit(double amt) { balance += amt; }
    void withdraw(double amt) { balance -= amt; }

    string saveData() const {
        return accNo + "|" + name + "|" + to_string(balance);
    }
};

#endif