#ifndef COMMAND_RUNNER_HPP
#define COMMAND_RUNNER_HPP

#include <string>

namespace poc {

std::string build_report_filename(const std::string& name);
int calculate_retry_delay_ms(int attempt);

}  // namespace poc

#endif
