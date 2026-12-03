#ifndef INPUT_READER_HPP
#define INPUT_READER_HPP

#include <string>

namespace poc {

bool is_safe_identifier(const std::string& value);
std::string sanitize_label(const std::string& raw);

}  // namespace poc

#endif
