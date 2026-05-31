#pragma once
#include <vector>
#include <string>
#include "Account.h"

class Bank {
private:
    std::vector<Account*> accounts;
    std::string bankName;

public:
    Bank(std::string name);
    ~Bank();

    void addAccount(Account* acc);
    void removeAccount(std::string iban);
    void transfer(std::string fromIban, std::string toIban, double amount);
    void listAllAccounts() const;
    void applyInterestAll();
    Account* findAccount(std::string iban) const;
};