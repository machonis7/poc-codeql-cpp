// Undefined behaviour and runtime errors: uninitialized variable, signed
// integer overflow, division by zero, oversized shift, out-of-bounds index.
#include <climits>

namespace poc {

int uninitialized_read(bool configured) {
    int timeout;
    if (configured) {
        timeout = 30;
    }
    return timeout;  // uninitialized when !configured
}

int signed_overflow() {
    int counter = INT_MAX;
    return counter + 1;  // signed integer overflow
}

int division_by_zero(int total) {
    int buckets = 0;
    return total / buckets;  // division by zero
}

unsigned oversized_shift() {
    unsigned mask = 1U;
    return mask << 40;  // shift exceeds the width of unsigned int
}

int index_out_of_range() {
    int weekdays[7] = {1, 2, 3, 4, 5, 6, 7};
    int day = 7;
    return weekdays[day];  // off-by-one index
}

}  // namespace poc
