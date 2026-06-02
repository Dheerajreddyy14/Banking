#ifndef BANK_H
#define BANK_H

#include <vector>
#include "Account.h"

class Bank {
    std::vector<Account> accounts;

public:
    bool validAcc(std::string acc);
    bool validName(std::string name);
    Account* findAccount(std::string acc);

    void load();
    void save();

    void createAccount();
    void depositMoney();
    void withdrawMoney();
    void transferMoney();
    void viewAccount();
};

#endif