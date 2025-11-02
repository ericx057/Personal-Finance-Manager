#ifndef BUDGET_H
#define BUDGET_H

#include <string>
#include <unordered_map>

class Budget {
private:
    std::unordered_map<std::string, double> categoryBudgets;

public:
    void setBudget(const std::string& category, double amount);
    double getBudget(const std::string& category) const;
    double getTotalBudget() const;
    void trackExpense(const std::string& category, double amount);
    double getRemainingBudget(const std::string& category) const;
};

#endif // BUDGET_H