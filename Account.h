#pragma once
#include <string>

class Account {
protected:
    std::string ownerName;
    std::string iban;
    double balance;

public:
    Account(std::string name, std::string ibanNum, double initialBalance);
    virtual ~Account() = default;

    std::string getOwnerName() const;
    std::string getIban() const;
    double getBalance() const;

    void deposit(double amount);
    virtual bool withdraw(double amount) = 0;
    virtual void display() const = 0;
};