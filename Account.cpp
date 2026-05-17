#include "Account.h"
#include <iostream>

Account::Account(std::string name, std::string iban, double initialBalance)
    : ownerName(name), iban(iban), balance(initialBalance) {}

Account::~Account() {}

void Account::deposit(double amount) {
    if (amount <= 0) {
        std::cout << "Error: amount must be positive.\n";
        return;
    }
    balance += amount;
    std::cout << "Deposited " << amount << ". New balance: " << balance << "\n";
}

bool Account::withdraw(double amount) {
    if (amount <= 0) {
        std::cout << "Error: amount must be positive.\n";
        return false;
    }
    if (amount > balance) {
        std::cout << "Error: insufficient funds.\n";
        return false;
    }
    balance -= amount;
    std::cout << "Withdrew " << amount << ". New balance: " << balance << "\n";
    return true;
}

double Account::getBalance() const { return balance; }
std::string Account::getOwner() const { return ownerName; }
std::string Account::getIban() const { return iban; }

void Account::printInfo() const {
    std::cout << "Owner: " << ownerName << "\n";
    std::cout << "IBAN:  " << iban << "\n";
    std::cout << "Balance: " << balance << "\n";
}
