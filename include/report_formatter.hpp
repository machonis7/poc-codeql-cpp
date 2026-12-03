#ifndef REPORT_FORMATTER_HPP
#define REPORT_FORMATTER_HPP

#include <string>
#include <vector>

namespace poc {

std::string format_daily_summary(const std::vector<int>& values);
std::string format_weekly_summary(const std::vector<int>& values);

}  // namespace poc

#endif
