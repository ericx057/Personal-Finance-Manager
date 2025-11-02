#include "Transaction.h"
#include <iostream>

Transaction::Transaction(double amt, const std::string& desc)
    : amount(amt), description(desc) {
    // Generate current date/time as string
    time_t now = time(0);
    char buffer[80];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d", localtime(&now));
    date = std::string(buffer);
}

double Transaction::getAmount() const {
    return amount;
}

std::string Transaction::getDate() const {
    return date;
}

std::string Transaction::getDescription() const {
    return description;
}

void Transaction::setAmount(double amt) {
    amount = amt;
}

void Transaction::setDate(const std::string& d) {
    date = d;
}

void Transaction::setDescription(const std::string& desc) {
    description = desc;
}