// Coding standards (CERT C++) and code-quality examples: floating-point loop
// counter, cognitive complexity, duplicated logic, dead code and dead stores.
#include <string>

namespace poc {

int float_loop_counter() {
    int steps = 0;
    for (float ratio = 0.0F; ratio < 1.0F; ratio += 0.1F) {  // CERT FLP30-C
        ++steps;
    }
    return steps;
}

std::string classify_shipment(int weight, int distance, bool express, bool fragile, bool international) {
    std::string label;
    if (weight > 50) {
        if (distance > 1000) {
            if (express) {
                label = international ? "heavy-long-express-intl" : "heavy-long-express";
            } else if (fragile) {
                label = international ? "heavy-long-fragile-intl" : "heavy-long-fragile";
            } else {
                label = "heavy-long";
            }
        } else {
            if (express && fragile) {
                label = "heavy-short-express-fragile";
            } else if (express || international) {
                label = "heavy-short-priority";
            } else {
                label = "heavy-short";
            }
        }
    } else {
        if (distance > 1000) {
            for (int attempt = 0; attempt < 3; ++attempt) {
                if (express && attempt == 0) {
                    label = "light-long-express";
                    break;
                }
                if (fragile && attempt == 1) {
                    label = "light-long-fragile";
                    break;
                }
            }
        } else if (international) {
            label = fragile ? "light-intl-fragile" : "light-intl";
        } else {
            label = "light-local";
        }
    }
    return label;
}

int dead_store(int input) {
    int result = input * 2;  // value never read (dead store)
    result = input + 1;
    return result;
}

int unused_parameter(int used, int unused) {
    return used;
}

double average_morning_orders(const double* values, int count) {
    double total = 0.0;
    int valid = 0;
    for (int i = 0; i < count; ++i) {
        if (values[i] <= 0.0) {
            continue;
        }
        total += values[i];
        ++valid;
    }
    if (valid == 0) {
        return 0.0;
    }
    return total / valid;
}

double average_evening_orders(const double* values, int count) {
    double total = 0.0;
    int valid = 0;
    for (int i = 0; i < count; ++i) {
        if (values[i] <= 0.0) {
            continue;
        }
        total += values[i];
        ++valid;
    }
    if (valid == 0) {
        return 0.0;
    }
    return total / valid;
}

}  // namespace poc
