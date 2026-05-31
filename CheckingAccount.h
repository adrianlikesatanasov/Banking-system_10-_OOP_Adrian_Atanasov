#pragma once
#include "Account.h"

class CheckingAccount : public Account {
private:
    double overdraftLimit;

public:
    CheckingAccount(std::string name, std::string ibanNum, double initialBalance, double limit);
    bool withdraw(double amount) override;
    void display() const override;
};