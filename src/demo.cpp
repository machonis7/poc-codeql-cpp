#include <cstdlib>
#include <iostream>

namespace poc {

// Intentional defect 1: Null pointer dereference (clang-analyzer-core.NullDereference + Cppcheck nullPointer)
int read_null_pointer() {
    int* ptr = nullptr;
    return *ptr;
}

// Intentional defect 2: Memory leak (clang-analyzer-unix.Malloc + Cppcheck memleak)
int leak_memory(int seed) {
    int* buffer = static_cast<int*>(std::malloc(sizeof(int) * 4));
    if (buffer == nullptr) {
        return -1;
    }
    buffer[0] = seed;
    return buffer[0];
}

// Intentional defect 3: Out-of-bounds read (Cppcheck arrayIndexOutOfBounds)
int read_out_of_bounds() {
    int values[3] = {10, 20, 30};
    return values[4];
}

// Intentional defect 4: Duplicated code block (detected by jscpd)
int aggregate_morning_batch(const int* items, int count) {
    int total = 0;
    int valid = 0;
    int peak = 0;
    for (int i = 0; i < count; ++i) {
        if (items[i] <= 0) {
            continue;
        }
        total += items[i];
        ++valid;
        if (items[i] > peak) {
            peak = items[i];
        }
    }
    return (valid > 0) ? (total / valid + peak) : 0;
}

int aggregate_evening_batch(const int* items, int count) {
    int total = 0;
    int valid = 0;
    int peak = 0;
    for (int i = 0; i < count; ++i) {
        if (items[i] <= 0) {
            continue;
        }
        total += items[i];
        ++valid;
        if (items[i] > peak) {
            peak = items[i];
        }
    }
    return (valid > 0) ? (total / valid + peak) : 0;
}

}  // namespace poc
