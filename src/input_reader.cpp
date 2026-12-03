#include "input_reader.hpp"

#include <cctype>

namespace poc {

bool is_safe_identifier(const std::string& value) {
    if (value.empty() || value.size() > 64) {
        return false;
    }
    for (unsigned char ch : value) {
        if (!std::isalnum(ch) && ch != '_' && ch != '-') {
            return false;
        }
    }
    return true;
}

std::string sanitize_label(const std::string& raw) {
    std::string out;
    out.reserve(raw.size());
    for (unsigned char ch : raw) {
        if (std::isalnum(ch) || ch == '_' || ch == '-') {
            out.push_back(static_cast<char>(ch));
        }
    }
    return out;
}

std::string extract_cli_target(int argc, char* argv[]) {
    if (argc > 2 && argv[2] != nullptr) {
        return std::string(argv[2]);
    }
    return "default_export";
}

}  // namespace poc
