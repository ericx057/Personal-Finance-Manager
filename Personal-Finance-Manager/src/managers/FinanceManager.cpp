#include "FinanceManager.h"
#include "../core/Account.h"
#include "../core/Transaction.h"
#include "../core/Budget.h"
#include "../accounts/CheckingAccount.h"
#include "../accounts/SavingsAccount.h"
#include "../accounts/CreditCard.h"
#include <iostream>
#include <memory>
#include <vector>

FinanceManager::FinanceManager() {
}

void FinanceManager::initialize() {
    std::cout << "Finance Manager initialized.\n";
}

void FinanceManager::addAccount() {
    int accountType;
    std::cout << "Select account type:\n";
    std::cout << "1. Checking Account\n";
    std::cout << "2. Savings Account\n";
    std::cout << "3. Credit Card\n";
    std::cout << "Enter choice: ";
    std::cin >> accountType;
    
    double initialBalance;
    std::cout << "Enter initial balance: ";
    std::cin >> initialBalance;
    
    switch(accountType) {
        case 1: {
            double overdraftLimit;
            std::cout << "Enter overdraft limit: ";
            std::cin >> overdraftLimit;
            accounts.push_back(std::make_unique<CheckingAccount>(initialBalance, overdraftLimit));
            std::cout << "Checking account added.\n";
            break;
        }
        case 2: {
            double interestRate;
            std::cout << "Enter interest rate: ";
            std::cin >> interestRate;
            accounts.push_back(std::make_unique<SavingsAccount>(initialBalance, interestRate));
            std::cout << "Savings account added.\n";
            break;
        }
        case 3: {
            double creditLimit;
            std::cout << "Enter credit limit: ";
            std::cin >> creditLimit;
            accounts.push_back(std::make_unique<CreditCard>(initialBalance, creditLimit));
            std::cout << "Credit card added.\n";
            break;
        }
        default:
            std::cout << "Invalid account type.\n";
    }
}

void FinanceManager::makeTransaction() {
    if (accounts.empty()) {
        std::cout << "No accounts available.\n";
        return;
    }
    
    std::cout << "Select account (0-" << accounts.size()-1 << "): ";
    int accountIndex;
    std::cin >> accountIndex;
    
    if (accountIndex < 0 || accountIndex >= accounts.size()) {
        std::cout << "Invalid account.\n";
        return;
    }
    
    int transactionType;
    std::cout << "1. Deposit\n2. Withdraw\nEnter choice: ";
    std::cin >> transactionType;
    
    double amount;
    std::cout << "Enter amount: ";
    std::cin >> amount;
    
    if (transactionType == 1) {
        accounts[accountIndex]->deposit(amount);
    } else if (transactionType == 2) {
        accounts[accountIndex]->withdraw(amount);
    }
}

void FinanceManager::displayAccounts() const {
    if (accounts.empty()) {
        std::cout << "No accounts available.\n";
        return;
    }
    
    for (size_t i = 0; i < accounts.size(); ++i) {
        std::cout << "Account " << i << " Balance: $" << accounts[i]->getBalance() << std::endl;
    }
}

void FinanceManager::displayTransactions() const {
    std::cout << "Displaying transactions...\n";
}

void FinanceManager::generateReport() {
    std::cout << "\n=== Financial Report ===\n";
    displayAccounts();
    displayTransactions();
    std::cout << "========================\n";
}