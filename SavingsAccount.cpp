#include "SavingsAccount.h"
#include <iostream>

SavingsAccount::SavingsAccount(std::string name, std::string iban, double initialBalance, double interestRate)
    : Account(name, iban, initialBalance), interestRate(interestRate) {}

void SavingsAccount::printInfo() const {
    std::cout << "--- Savings Account ---\n";
    Account::printInfo();
    std::cout << "Interest rate: " << interestRate * 100 << "%\n";
}
