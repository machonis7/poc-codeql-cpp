#include <cassert>
#include <iostream>

#include "command_runner.hpp"
#include "input_reader.hpp"

int main() {
    assert(poc::is_safe_identifier("daily_report-01"));
    assert(!poc::is_safe_identifier("bad;rm -rf /"));
    assert(poc::build_report_filename("q1") == "report_q1.txt");
    assert(poc::calculate_retry_delay_ms(2) == 400);
    std::cout << "All baseline C++ tests passed.\n";
    return 0;
}
