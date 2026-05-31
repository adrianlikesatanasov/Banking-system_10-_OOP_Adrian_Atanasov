#include "CheckingAccount.h"
#include <iostream>

CheckingAccount::CheckingAccount(std::string name, std::string ibanNum, double initialBalance, double limit)
    : Account(name, ibanNum, initialBalance), overdraftLimit(limit) {}

bool CheckingAccount::withdraw(double amount) {
    if (amount > 0 && (balance - amount) >= -overdraftLimit) {
        balance -= amount;
        return true;
    }
    return false;
}

void CheckingAccount::display() const {
    std::cout << "--- Checking Account ---\n";
    std::cout << "Owner:     " << ownerName << "\n";
    std::cout << "IBAN:      " << iban << "\n";
    std::cout << "Balance:   " << balance << " EUR\n";
    std::cout << "Overdraft: " << overdraftLimit << " EUR\n";
    std::cout << "------------------------\n";
}