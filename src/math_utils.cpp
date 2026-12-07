#include "math_utils.hpp"

namespace poc {

int clamp_percentage(int value) {
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value;
}

int compute_weighted_score(int base_score, int weight) {
    int safe_base = clamp_percentage(base_score);
    int safe_weight = (weight < 1) ? 1 : weight;
    return safe_base * safe_weight;
}

}  // namespace poc
