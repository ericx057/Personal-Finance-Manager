#include "Budget.h"
#include <iostream>

void Budget::setBudget(const std::string& category, double amount) {
    categoryBudgets[category] = amount;
}

double Budget::getBudget(const std::string& category) const {
    auto it = categoryBudgets.find(category);
    if (it != categoryBudgets.end()) {
        return it->second;
    }
    return 0.0;
}

double Budget::getTotalBudget() const {
    double total = 0.0;
    for (const auto& pair : categoryBudgets) {
        total += pair.second;
    }
    return total;
}

void Budget::trackExpense(const std::string& category, double amount) {
    // This could be enhanced to track actual expenses vs budget
    std::cout << "Tracking expense of $" << amount << " for category: " << category << "\n";
}

double Budget::getRemainingBudget(const std::string& category) const {
    return getBudget(category);
}