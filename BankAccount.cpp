//
// Created by Gaelg on 1/31/2026.
//

#include "BankAccount.h"
#include <iostream>

// Constructor
BankAccount::BankAccount() {
    accountNumber = "";
    accountHolderName = "";
    balance = 0.0;
}

// Parameterized Constructor
BankAccount::BankAccount(std::string accountNumber, std::string accountHolderName, double balance) {
    this->accountNumber = accountNumber;
    this->accountHolderName = accountHolderName;
    this->balance = balance;
}

// Getter methods
std::string BankAccount::getAccountNumber() const {
    return accountNumber;
}

// Getter methods
std::string BankAccount::getAccountHolderName() const {
    return accountHolderName;
}

// Getter methods
double BankAccount::getBalance() const {
    return balance;
}

// Setter method
void BankAccount::setAccountHolderName(std::string name) {
    accountHolderName = name;
}

// Methods
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        balance += amount;
    }
}

// Methods
void BankAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
    }
}