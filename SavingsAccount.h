#pragma once
#include "Account.h"

class SavingsAccount : public Account {
private:
    double interestRate;

public:
    SavingsAccount(std::string name, std::string iban, double initialBalance, double interestRate = 0.03);

    void printInfo() const override;
};
