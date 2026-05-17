#pragma once
#include <string>

class Account {
private:
    double balance;
    std::string ownerName;
    std::string iban;

public:
    Account(std::string name, std::string iban, double initialBalance);
    virtual ~Account();

    void deposit(double amount);
    bool withdraw(double amount);
    double getBalance() const;
    std::string getOwner() const;
    std::string getIban() const;

    virtual void printInfo() const;
};
