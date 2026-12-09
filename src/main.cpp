#include <cstdlib>
#include <iostream>

#include "math_utils.hpp"
#include "report.hpp"

int main(int argc, char** argv) {
    int score = poc::compute_weighted_score(85, 2);
    std::cout << "Weighted score: " << score << "\n";

    const char* banner = std::getenv("APP_BANNER");
    if (banner != nullptr) {
        poc::log_banner(banner);
    }
    if (argc > 2) {
        poc::remember_user(argv[2]);
    }
    if (argc > 1) {
        return poc::export_report(argv[1]);
    }
    return 0;
}
