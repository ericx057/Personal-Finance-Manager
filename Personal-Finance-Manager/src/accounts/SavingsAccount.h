#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "../core/Account.h"

class SavingsAccount : public Account {
private:
    double interestRate;

public:
    SavingsAccount(double initialBalance, double rate);
    void applyInterest();
    double getInterestRate() const;
    void setInterestRate(double rate);
    void withdraw(double amount) override;
};

#endif // SAVINGSACCOUNT_H