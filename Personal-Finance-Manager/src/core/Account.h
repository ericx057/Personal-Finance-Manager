#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>

class Account {
    protected:
        double balance;

    public:
        Account() : balance(0.0) {}
        Account(double initialBalance) : balance(initialBalance) {}
        virtual ~Account() {}

        double getBalance() const {
            return balance;
        }

        virtual void deposit(double amount) {
            if (amount > 0) {
                balance += amount;
            } else {
                std::cout << "Invalid deposit amount\n";
            }
        }

        virtual void withdraw(double amount) = 0; // Pure virtual function for withdrawal
};

#endif // ACCOUNT_H