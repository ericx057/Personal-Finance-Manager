#ifndef CHECKINGACCOUNT_H
#define CHECKINGACCOUNT_H

#include "../core/Account.h"

class CheckingAccount : public Account {
    private:
        double overdraftLimit;

    public:
        CheckingAccount(double initialBalance, double overdraftLimit);
        
        void withdraw(double amount) override;
        void setOverdraftLimit(double limit);
        double getOverdraftLimit() const;
};

#endif // CHECKINGACCOUNT_H