#include "Bank.h"
#include "SavingsAccount.h"
#include <iostream>

Bank::Bank(std::string name) : bankName(name) {}

Bank::~Bank() {
    for (Account* acc : accounts) {
        delete acc;
    }
    accounts.clear();
}

void Bank::addAccount(Account* acc) {
    if (acc != nullptr) {
        accounts.push_back(acc);
    }
}

void Bank::removeAccount(std::string iban) {
    for (auto it = accounts.begin(); it != accounts.end(); ++it) {
        if ((*it)->getIban() == iban) {
            std::cout << "Success: Removed account owned by " << (*it)->getOwnerName() << "\n";
            delete *it;
            accounts.erase(it);
            return;
        }
    }
    std::cout << "Error: Account not found.\n";
}

Account* Bank::findAccount(std::string iban) const {
    for (Account* acc : accounts) {
        if (acc->getIban() == iban) {
            return acc;
        }
    }
    return nullptr;
}

void Bank::transfer(std::string fromIban, std::string toIban, double amount) {
    Account* src = findAccount(fromIban);
    Account* dest = findAccount(toIban);

    if (src == nullptr || dest == nullptr) {
        std::cout << "Error: One or both accounts do not exist.\n";
        return;
    }

    if (src->withdraw(amount)) {
        dest->deposit(amount);
        std::cout << "Success: Transferred " << amount << " EUR.\n";
    } else {
        std::cout << "Error: Insufficient funds in source account.\n";
    }
}

void Bank::listAllAccounts() const {
    std::cout << "\n=== ALL REGISTERED ACCOUNTS ===\n";
    if (accounts.empty()) {
        std::cout << "No accounts currently exist in the system.\n";
    } else {
        for (const Account* acc : accounts) {
            acc->display();
        }
    }
}

void Bank::applyInterestAll() {
    std::cout << "\n=== MASS INTEREST APPLICATION ===\n";
    if (accounts.empty()) {
        std::cout << "No accounts registered to receive interest.\n";
        return;
    }

    bool applied = false;
    for (Account* acc : accounts) {
        SavingsAccount* savings = dynamic_cast<SavingsAccount*>(acc);
        if (savings != nullptr) {
            savings->applyInterest();
            applied = true;
        }
    }

    if (!applied) {
        std::cout << "No savings accounts found in the system.\n";
    } else {
        std::cout << "Interest successfully applied to all eligible accounts!\n";
    }
}