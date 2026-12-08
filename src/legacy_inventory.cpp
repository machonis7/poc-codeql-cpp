// Legacy module that predates the static analysis gate. It intentionally contains
// existing defects ("technical debt") to demonstrate that the PR gate only reports
// findings on lines changed by a pull request.
#include <cstdlib>
#include <cstring>

namespace poc {

int legacy_stock_level(const int* counts, int size) {
    int* scratch = static_cast<int*>(std::malloc(sizeof(int) * 4));
    int total = 0;
    for (int i = 0; i < size; ++i) {
        total += counts[i];
    }
    return total;  // existing defect: 'scratch' is leaked
}

int legacy_first_item(const int* items) {
    const int* cursor = nullptr;
    if (items != nullptr) {
        cursor = items;
    }
    return *cursor;  // existing defect: possible null dereference
}

}  // namespace poc
