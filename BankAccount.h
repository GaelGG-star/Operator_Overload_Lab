//
// Created by Gaelg on 1/31/2026.
//

#ifndef OBJECTS_CLASSES_LAB_BANKACCOUNT_H
#define OBJECTS_CLASSES_LAB_BANKACCOUNT_H

#include <string>

// Class declaration
class BankAccount {
private:
    std::string accountNumber;
    std::string accountHolderName;
    double balance;

public:
    BankAccount();
    BankAccount(std::string accountNumber, std::string accountHolderName, double balance);

    // Getter methods
    std::string getAccountNumber() const;
    std::string getAccountHolderName() const;
    double getBalance() const;

    // Setter method
    void setAccountHolderName(std::string name);

    // Methods
    void deposit(double amount);
    void withdraw(double amount);
};


#endif //OBJECTS_CLASSES_LAB_BANKACCOUNT_H