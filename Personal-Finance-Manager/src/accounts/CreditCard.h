#ifndef CREDITCARD_H
#define CREDITCARD_H

#include "../core/Account.h"

class CreditCard : public Account {
private:
    double creditLimit;
    double loan;

public:
    CreditCard(double initialBalance, double limit) : Account(initialBalance), creditLimit(limit), loan(0.0) {}

    void charge(double amount) {
        if (amount <= creditLimit) {
            loan += amount;
        } else {
            std::cout << "Charge exceeds credit limit.\n";
        }
    }

    bool pay(double amount) {
        if (amount > loan) {
            std::cout << "Payment exceeds loan amount. Paying off the loan.\n";
            amount = loan;
        }
        loan -= amount;
        deposit(amount);
        return true;
    }

    double getCreditLimit() const {
        return creditLimit;
    }

    void setCreditLimit(double limit) {
        creditLimit = limit;
    }

    double getLoan() const {
        return loan;
    }

    void withdraw(double amount) override {
        charge(amount);
    }
};

#endif // CREDITCARD_H