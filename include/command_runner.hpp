#ifndef COMMAND_RUNNER_HPP
#define COMMAND_RUNNER_HPP

#include <string>

namespace poc {

std::string build_report_filename(const std::string& name);
int calculate_retry_delay_ms(int attempt);
int export_archive(const std::string& target);
int compute_priority_level(int severity_score);

}  // namespace poc

#endif
