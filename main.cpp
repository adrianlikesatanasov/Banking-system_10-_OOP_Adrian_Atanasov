#include <iostream>
#include "SavingsAccount.h"
#include "CheckingAccount.h"

int main() {
    // 1. Create accounts
    SavingsAccount s("John Smith", "GB11JOHN0001", 1000.0);
    CheckingAccount c("Jane Doe",  "GB22JANE0002", 500.0);

    // 2. Print info (polymorphism — each class has its own printInfo)
    std::cout << "=== Accounts ===\n";
    s.printInfo();
    std::cout << "\n";
    c.printInfo();
    std::cout << "\n";

    // 3. Deposit
    std::cout << "=== Deposit ===\n";
    s.deposit(200.0);
    c.deposit(100.0);
    std::cout << "\n";

    // 4. Withdraw
    std::cout << "=== Withdraw ===\n";
    s.withdraw(300.0);
    c.withdraw(9999.0); // will fail — insufficient funds
    std::cout << "\n";

    // Final balance
    std::cout << "=== Final Balance ===\n";
    std::cout << s.getOwner() << ": " << s.getBalance() << "\n";
    std::cout << c.getOwner() << ": " << c.getBalance() << "\n";

    return 0;
}
