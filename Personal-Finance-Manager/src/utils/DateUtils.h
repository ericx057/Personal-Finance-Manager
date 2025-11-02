#ifndef DATEUTILS_H
#define DATEUTILS_H

#include <string>
#include <ctime>

class DateUtils {
public:
    static std::string getCurrentDate();
    static std::string formatDate(const std::tm& date);
    static std::tm parseDate(const std::string& dateStr);
};

#endif // DATEUTILS_H