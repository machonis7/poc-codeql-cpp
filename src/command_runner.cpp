#include "command_runner.hpp"
#include "input_reader.hpp"

#include <cstdlib>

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

int export_archive(const std::string& target) {
    // POC Demo 1 (Taint Flow Sink): unsanitized CLI argument passed to std::system().
    std::string command = "tar -cf /tmp/export.tar " + target;
    return std::system(command.c_str());
}

int compute_priority_level(int severity_score) {
    // POC Demo 2 (Logical Quality Bug for security-and-quality): missing return on else path.
    if (severity_score >= 80) {
        return 1;
    } else if (severity_score >= 40) {
        return 2;
    }
    // Intentional bug: falls off the end of non-void function when severity_score < 40.
}

}  // namespace poc
