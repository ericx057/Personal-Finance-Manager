#include "SavingsAccount.h"
#include <iostream>

SavingsAccount::SavingsAccount(double initialBalance, double rate) 
    : Account(initialBalance), interestRate(rate) {
}

void SavingsAccount::applyInterest() {
    double interest = getBalance() * interestRate;
    deposit(interest);
}

double SavingsAccount::getInterestRate() const {
    return interestRate;
}

void SavingsAccount::setInterestRate(double rate) {
    if (rate >= 0) {
        interestRate = rate;
    } else {
        std::cout << "Invalid interest rate\n";
    }
}

void SavingsAccount::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        std::cout << "Withdrawal of " << amount << " successful.\n";
    } else {
        std::cout << "Invalid withdrawal amount or insufficient funds.\n";
    }
}