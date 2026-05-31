#include <iostream>
#include <string>
#include <limits>
#include "Bank.h"
#include "SavingsAccount.h"
#include "CheckingAccount.h"

void showMenu() {
    std::cout << "\n=========================================\n";
    std::cout << "     NATIONAL BULGARIAN BANKING SYSTEM   \n";
    std::cout << "=========================================\n";
    std::cout << "1. Create a New Account\n";
    std::cout << "2. Deposit Money\n";
    std::cout << "3. Withdraw Money\n";
    std::cout << "4. Transfer Money\n";
    std::cout << "5. Apply Mass Interest\n";
    std::cout << "6. Display All Accounts\n";
    std::cout << "7. Remove an Account\n";
    std::cout << "8. Exit\n";
    std::cout << "=========================================\n";
    std::cout << "Choose an option (1-8): ";
}

// This function stops the terminal from hiding your output!
void pauseSystem() {
    std::cout << "\n[Press ENTER to return to the main menu...]";
    std::cin.get();
}

int main() {
    Bank myBank("National Bulgarian Bank");
    int choice = 0;

    while (true) {
        showMenu();
        
        if (!(std::cin >> choice)) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            pauseSystem();
            continue;
        }
        
        // Always clear the leftover newline character from the input buffer
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice == 8) {
            std::cout << "Goodbye!\n";
            break;
        }

        switch (choice) {
            case 1: {
                int typeChoice;
                std::cout << "\n1. Savings\n2. Checking\nSelect Account Type: ";
                if (!(std::cin >> typeChoice)) {
                    std::cout << "Invalid selection.\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    break;
                }
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                std::string name, iban;
                double balance;

                std::cout << "Enter Owner Name (Spaces allowed): ";
                std::getline(std::cin, name);
                std::cout << "Enter IBAN: ";
                std::getline(std::cin, iban);
                std::cout << "Enter Initial Balance: ";
                std::cin >> balance;

                if (typeChoice == 1) {
                    double interestRate;
                    std::cout << "Enter Interest Rate (e.g. 0.05 for 5%): ";
                    std::cin >> interestRate;
                    myBank.addAccount(new SavingsAccount(name, iban, balance, interestRate));
                    std::cout << "\nSuccess: Savings account added.\n";
                } else if (typeChoice == 2) {
                    double overdraft;
                    std::cout << "Enter Overdraft Limit: ";
                    std::cin >> overdraft;
                    myBank.addAccount(new CheckingAccount(name, iban, balance, overdraft));
                    std::cout << "\nSuccess: Checking account added.\n";
                } else {
                    std::cout << "Error: Invalid account type.\n";
                }
                
                // Clear out the final numbers entered so pauseSystem works
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                break;
            }
            case 2: {
                std::string iban;
                double amount;
                std::cout << "Enter IBAN: ";
                std::getline(std::cin, iban);
                std::cout << "Enter Amount to Deposit: ";
                std::cin >> amount;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                Account* acc = myBank.findAccount(iban);
                if (acc != nullptr) {
                    acc->deposit(amount);
                    std::cout << "\nSuccess: Deposited " << amount << " EUR. New Balance: " << acc->getBalance() << "\n";
                } else {
                    std::cout << "Error: Account not found.\n";
                }
                break;
            }
            case 3: {
                std::string iban;
                double amount;
                std::cout << "Enter IBAN: ";
                std::getline(std::cin, iban);
                std::cout << "Enter Amount to Withdraw: ";
                std::cin >> amount;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                Account* acc = myBank.findAccount(iban);
                if (acc != nullptr) {
                    if (acc->withdraw(amount)) {
                        std::cout << "\nSuccess: Withdrew " << amount << " EUR.\n";
                    } else {
                        std::cout << "\nError: Insufficient funds or overdraft limit reached.\n";
                    }
                } else {
                    std::cout << "\nError: Account not found.\n";
                }
                break;
            }
            case 4: {
                std::string fromIban, toIban;
                double amount;
                std::cout << "Enter Source IBAN: ";
                std::getline(std::cin, fromIban);
                std::cout << "Enter Destination IBAN: ";
                std::getline(std::cin, toIban);
                std::cout << "Enter Amount to Transfer: ";
                std::cin >> amount;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

                myBank.transfer(fromIban, toIban, amount);
                break;
            }
            case 5: {
                myBank.applyInterestAll();
                break;
            }
            case 6: {
                myBank.listAllAccounts();
                break;
            }
            case 7: {
                std::string iban;
                std::cout << "Enter IBAN of account to remove: ";
                std::getline(std::cin, iban);
                myBank.removeAccount(iban);
                break;
            }
            default:
                std::cout << "Invalid choice. Please pick an option between 1 and 8.\n";
                break;
        }
        
        // This stops the system from clearing your results until you press Enter!
        pauseSystem(); 
    }
    return 0;
}