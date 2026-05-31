#include "Account.h"

Account::Account(std::string name, std::string ibanNum, double initialBalance)
    : ownerName(name), iban(ibanNum), balance(initialBalance) {}

std::string Account::getOwnerName() const { return ownerName; }
std::string Account::getIban() const { return iban; }
double Account::getBalance() const { return balance; }

void Account::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
    }
}