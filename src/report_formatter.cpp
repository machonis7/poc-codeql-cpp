#include "report_formatter.hpp"

#include <sstream>

namespace poc {

// POC Demo 3 (Code Smell / Duplication): intentionally duplicated block ignored by CodeQL.
std::string format_daily_summary(const std::vector<int>& values) {
    int sum = 0;
    int count = 0;
    int peak = 0;
    for (int value : values) {
        if (value <= 0) {
            continue;
        }
        sum += value;
        ++count;
        if (value > peak) {
            peak = value;
        }
    }
    int avg = (count > 0) ? (sum / count) : 0;
    std::ostringstream oss;
    oss << "daily[count=" << count << ",sum=" << sum << ",avg=" << avg << ",peak=" << peak << "]";
    return oss.str();
}

std::string format_weekly_summary(const std::vector<int>& values) {
    int sum = 0;
    int count = 0;
    int peak = 0;
    for (int value : values) {
        if (value <= 0) {
            continue;
        }
        sum += value;
        ++count;
        if (value > peak) {
            peak = value;
        }
    }
    int avg = (count > 0) ? (sum / count) : 0;
    std::ostringstream oss;
    oss << "weekly[count=" << count << ",sum=" << sum << ",avg=" << avg << ",peak=" << peak << "]";
    return oss.str();
}

}  // namespace poc
