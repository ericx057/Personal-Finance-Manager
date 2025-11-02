#ifndef REPORTGENERATOR_H
#define REPORTGENERATOR_H

#include <iostream>
#include <vector>
#include "../core/Transaction.h"
#include "../core/Account.h"

class ReportGenerator {
public:
    ReportGenerator() = default;

    void generateAccountReport(const Account& account) const {
        std::cout << "Account Balance: " << account.getBalance() << std::endl;
        // Additional account details can be added here
    }

    void generateTransactionReport(const std::vector<Transaction>& transactions) const {
        std::cout << "Transaction Report:" << std::endl;
        for (const auto& transaction : transactions) {
            std::cout << "Amount: " << transaction.getAmount() 
                      << ", Date: " << transaction.getDate() << std::endl;
        }
    }

    void generateBudgetReport(double budget, double spent) const {
        std::cout << "Budget Report:" << std::endl;
        std::cout << "Budget: " << budget << ", Spent: " << spent 
                  << ", Remaining: " << (budget - spent) << std::endl;
    }
};

#endif // REPORTGENERATOR_H