#pragma once
#include "Account.h"

class SavingsAccount : public Account {
private:
    double interestRate;

public:
    SavingsAccount(std::string name, std::string ibanNum, double initialBalance, double rate);
    bool withdraw(double amount) override;
    void display() const override;
    void applyInterest();
};