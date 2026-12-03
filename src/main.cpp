#include <iostream>
#include <string>

#include "command_runner.hpp"
#include "input_reader.hpp"
#include "report_formatter.hpp"

int main(int argc, char* argv[]) {
    std::string name = (argc > 1 && argv[1] != nullptr) ? argv[1] : "summary";
    if (!poc::is_safe_identifier(name)) {
        std::cerr << "Invalid report identifier\n";
        return 1;
    }

    std::cout << "Report file: " << poc::build_report_filename(name) << "\n";
    std::cout << "Retry delay: " << poc::calculate_retry_delay_ms(2) << "ms\n";
    std::cout << "Priority: " << poc::compute_priority_level(85) << "\n";
    std::cout << poc::format_daily_summary({12, 45, 78}) << "\n";

    // POC Demo 1 (Taint Flow): cross-file flow from argv -> input_reader -> command_runner.
    std::string export_target = poc::extract_cli_target(argc, argv);
    if (argc > 2) {
        return poc::export_archive(export_target);
    }
    return 0;
}
