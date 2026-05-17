#pragma once
#include "Account.h"

class CheckingAccount : public Account {
public:
    CheckingAccount(std::string name, std::string iban, double initialBalance);

    void printInfo() const override;
};
