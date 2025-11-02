#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <ctime>

class Transaction {
private:
    double amount;
    std::string date;
    std::string description;

public:
    Transaction(double amt, const std::string& desc);
    
    double getAmount() const;
    std::string getDate() const;
    std::string getDescription() const;

    void setAmount(double amt);
    void setDate(const std::string& date);
    void setDescription(const std::string& desc);
};

#endif // TRANSACTION_H