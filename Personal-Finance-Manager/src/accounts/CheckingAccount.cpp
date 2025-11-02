#include "CheckingAccount.h"
#include <iostream>

CheckingAccount::CheckingAccount(double initialBalance, double overdraft) 
    : Account(initialBalance), overdraftLimit(overdraft) {
}

void CheckingAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance + overdraftLimit) {
        balance -= amount;
        std::cout << "Withdrawal of " << amount << " successful. New balance: " << getBalance() << "\n";
    } else {
        std::cout << "Insufficient funds for withdrawal.\n";
    }
}

void CheckingAccount::setOverdraftLimit(double limit) {
    if (limit >= 0) {
        overdraftLimit = limit;
    }
}

double CheckingAccount::getOverdraftLimit() const {
    return overdraftLimit;
}