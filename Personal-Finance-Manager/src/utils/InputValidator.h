#ifndef INPUTVALIDATOR_H
#define INPUTVALIDATOR_H

#include <string>

class InputValidator {
public:
    static bool isValidAmount(const std::string& amount);
    static bool isValidDate(const std::string& date);
    static bool isValidAccountNumber(const std::string& accountNumber);
};

#endif // INPUTVALIDATOR_H