#include "CheckingAccount.h"
#include <iostream>

CheckingAccount::CheckingAccount(std::string name, std::string iban, double initialBalance)
    : Account(name, iban, initialBalance) {}

void CheckingAccount::printInfo() const {
    std::cout << "--- Checking Account ---\n";
    Account::printInfo();
}
