#include "DateUtils.h"
#include <ctime>
#include <iomanip>
#include <sstream>

std::string DateUtils::getCurrentDate() {
    std::time_t now = std::time(nullptr);
    std::tm *tm_now = std::localtime(&now);
    std::ostringstream oss;
    oss << std::put_time(tm_now, "%Y-%m-%d");
    return oss.str();
}

std::string DateUtils::formatDate(const std::tm& date) {
    std::ostringstream oss;
    oss << std::put_time(&date, "%Y-%m-%d");
    return oss.str();
}

std::tm DateUtils::parseDate(const std::string& dateStr) {
    std::tm date = {};
    std::istringstream ss(dateStr);
    ss >> std::get_time(&date, "%Y-%m-%d");
    return date;
}