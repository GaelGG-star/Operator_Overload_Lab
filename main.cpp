// Programmer: [Gael Garcia Guzman]
// Date:       [1/31/2026]
// Purpose:    Bank Account Management System

#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "BankAccount.h"

// Beginning of Program

// Function to display the main menu
void displayMenu() {
    std::cout << "\n--- Bank Account Menu ---" << std::endl;
    std::cout << "1. Create a new account" << std::endl;
    std::cout << "2. Deposit money" << std::endl;
    std::cout << "3. Withdraw money" << std::endl;
    std::cout << "4. Display account details" << std::endl;
    std::cout << "5. Exit" << std::endl;
    std::cout << "Enter your choice: ";
}

// Function to find an account by its number
// Returns a pointer to the account if found, otherwise nullptr
BankAccount* findAccount(std::vector<BankAccount>& accounts, const std::string& accNum) {
    for (auto& account : accounts) {
        if (account.getAccountNumber() == accNum) {
            return &account;
        }
    }
    return nullptr;
}

// Function to handle invalid input and clear the input buffer
void handleInvalidInput() {
    std::cout << "Invalid input. Please try again." << std::endl;
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    // Vector to store bank accounts
    std::vector<BankAccount> accounts;
    int choice;
// Main loop for the program
    do {
        displayMenu();
        std::cin >> choice;

        // Input validation for menu choice
        if (std::cin.fail()) {
            handleInvalidInput();
            choice = 0; // Reset choice to avoid exiting
            continue;
        }
// Handle menu options
// create a new account
        if (choice == 1) {
            std::string accNum, name;
            double balance;

            std::cout << "Enter account number: ";
            std::cin >> accNum;

            if (findAccount(accounts, accNum)) {
                std::cout << "An account with this number already exists." << std::endl;
                continue;
            }

            std::cout << "Enter account holder name: ";
            std::cin.ignore(); // Consume the newline character left by std::cin
            std::getline(std::cin, name);

            std::cout << "Enter initial balance: ";
            std::cin >> balance;
            if (std::cin.fail() || balance < 0) {
                handleInvalidInput();
                continue;
            }

            accounts.emplace_back(accNum, name, balance);
            std::cout << "Account created successfully." << std::endl;
// Deposit Money
        } else if (choice == 2) {
            std::string accNum;
            double amount;
            std::cout << "Enter account number: ";
            std::cin >> accNum;

            BankAccount* account = findAccount(accounts, accNum);
            if (account) {
                std::cout << "Enter amount to deposit: ";
                std::cin >> amount;
                if (std::cin.fail() || amount <= 0) {
                    handleInvalidInput();
                    continue;
                }
                account->deposit(amount);
                std::cout << "Deposit successful. New balance: " << account->getBalance() << std::endl;
            } else {
                std::cout << "Account not found." << std::endl;
            }
// Withdraw Money
        } else if (choice == 3) {
            std::string accNum;
            double amount;
            std::cout << "Enter account number: ";
            std::cin >> accNum;

            BankAccount* account = findAccount(accounts, accNum);
            if (account) {
                std::cout << "Enter amount to withdraw: ";
                std::cin >> amount;
                if (std::cin.fail() || amount <= 0) {
                    handleInvalidInput();
                    continue;
                }
                if (amount > account->getBalance()) {
                    std::cout << "Insufficient funds." << std::endl;
                } else {
                    account->withdraw(amount);
                    std::cout << "Withdrawal successful. New balance: " << account->getBalance() << std::endl;
                }
            } else {
                std::cout << "Account not found." << std::endl;
            }
// Display Account Details
        } else if (choice == 4) {
            std::string accNum;
            std::cout << "Enter account number: ";
            std::cin >> accNum;

            BankAccount* account = findAccount(accounts, accNum);
            if (account) {
                std::cout << "Account Holder: " << account->getAccountHolderName() << std::endl;
                std::cout << "Account Number: " << account->getAccountNumber() << std::endl;
                std::cout << "Balance: $" << account->getBalance() << std::endl;
            } else {
                std::cout << "Account not found." << std::endl;
            }
            // Exit the program
        } else if (choice == 5) {
            std::cout << "Exiting program. Goodbye!" << std::endl;
        } else {
            std::cout << "Invalid choice. Please select a valid option." << std::endl;
        }
    } while (choice != 5);
    return 0;
}

// End of Program