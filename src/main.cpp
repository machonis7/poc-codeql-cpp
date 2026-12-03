#include <iostream>
#include <string>

#include "command_runner.hpp"
#include "input_reader.hpp"

int main(int argc, char* argv[]) {
    std::string name = (argc > 1 && argv[1] != nullptr) ? argv[1] : "summary";
    if (!poc::is_safe_identifier(name)) {
        std::cerr << "Invalid report identifier\n";
        return 1;
    }

    std::cout << "Report file: " << poc::build_report_filename(name) << "\n";
    std::cout << "Retry delay: " << poc::calculate_retry_delay_ms(2) << "ms\n";
    return 0;
}
