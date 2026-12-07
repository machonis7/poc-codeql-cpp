#include <iostream>

#include "math_utils.hpp"

int main() {
    int score = poc::compute_weighted_score(85, 2);
    std::cout << "Weighted score: " << score << "\n";
    return 0;
}
