// Memory-safety defects: use-after-free, double free, buffer overflow,
// null dereference, memory leak and resource leak.
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace poc {

int use_after_free() {
    int* value = new int(42);
    delete value;
    return *value;  // use-after-free
}

void double_free() {
    char* buffer = static_cast<char*>(std::malloc(16));
    std::free(buffer);
    std::free(buffer);  // double free
}

void stack_buffer_overflow() {
    char name[8];
    std::strcpy(name, "this string is longer than eight bytes");  // buffer overflow
    std::puts(name);
}

int heap_out_of_bounds() {
    int* data = new int[4];
    data[4] = 1;  // write past the end of the allocation
    int first = data[0];
    delete[] data;
    return first;
}

int null_dereference(bool found) {
    int* entry = found ? new int(1) : nullptr;
    int result = *entry;  // null dereference when !found
    delete entry;
    return result;
}

int memory_leak(int seed) {
    int* cache = new int[16];
    cache[0] = seed;
    return cache[0];  // 'cache' is never released
}

int resource_leak(const char* path) {
    std::FILE* file = std::fopen(path, "r");
    if (file == nullptr) {
        return -1;
    }
    int first = std::fgetc(file);
    if (first == EOF) {
        return 0;  // file handle leaked on this path
    }
    std::fclose(file);
    return first;
}

}  // namespace poc
