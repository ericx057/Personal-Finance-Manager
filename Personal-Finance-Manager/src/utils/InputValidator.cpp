#include "InputValidator.h"
#include <regex>

bool InputValidator::isValidAmount(const std::string& amount) {
    std::regex amountRegex("^\\d+(\\.\\d{1,2})?$");
    return std::regex_match(amount, amountRegex);
}

bool InputValidator::isValidDate(const std::string& date) {
    std::regex dateRegex("^\\d{4}-\\d{2}-\\d{2}$");
    return std::regex_match(date, dateRegex);
}

bool InputValidator::isValidAccountNumber(const std::string& accountNumber) {
    std::regex accountRegex("^\\d{8,12}$");
    return std::regex_match(accountNumber, accountRegex);
}