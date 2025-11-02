#ifndef FINANCEMANAGER_H
#define FINANCEMANAGER_H

#include <vector>
#include <memory>
#include "../core/Account.h"
#include "../core/Transaction.h"

class FinanceManager {
private:
    std::vector<std::unique_ptr<Account>> accounts;
    std::vector<Transaction> transactions;

public:
    FinanceManager();

    void initialize();
    void addAccount();
    void makeTransaction();
    void generateReport();
    void displayAccounts() const;
    void displayTransactions() const;
};

#endif // FINANCEMANAGER_H