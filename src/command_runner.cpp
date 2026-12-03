#include "command_runner.hpp"
#include "input_reader.hpp"

namespace poc {

std::string build_report_filename(const std::string& name) {
    std::string clean = sanitize_label(name);
    if (clean.empty()) {
        clean = "default";
    }
    return "report_" + clean + ".txt";
}

int calculate_retry_delay_ms(int attempt) {
    if (attempt <= 0) {
        return 100;
    }
    int capped = attempt > 5 ? 5 : attempt;
    return 100 * (1 << capped);
}

}  // namespace poc
