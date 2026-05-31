#include "SavingsAccount.h"
#include <iostream>

SavingsAccount::SavingsAccount(std::string name, std::string ibanNum, double initialBalance, double rate)
    : Account(name, ibanNum, initialBalance), interestRate(rate) {}

bool SavingsAccount::withdraw(double amount) {
    if (amount > 0 && balance >= amount) {
        balance -= amount;
        return true;
    }
    return false;
}

void SavingsAccount::applyInterest() {
    double interest = balance * interestRate;
    balance += interest;
    std::cout << " -> " << ownerName << " (" << iban << ") earned " << interest << " EUR.\n";
}

void SavingsAccount::display() const {
    std::cout << "--- Savings Account ---\n";
    std::cout << "Owner:   " << ownerName << "\n";
    std::cout << "IBAN:    " << iban << "\n";
    std::cout << "Balance: " << balance << " EUR\n";
    std::cout << "Rate:    " << (interestRate * 100) << "%\n";
    std::cout << "-----------------------\n";
}