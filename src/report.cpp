// Sinks reached by untrusted data coming from main.cpp (cross-file taint flows).
#include "report.hpp"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace poc {

int export_report(const char* report_name) {
    char command[256];
    std::snprintf(command, sizeof(command), "tar -czf /tmp/reports.tgz %s", report_name);
    return std::system(command);  // OS command injection (argv -> system)
}

void log_banner(const char* banner) {
    std::printf(banner);  // externally controlled format string (getenv -> printf)
}

void remember_user(const char* user_name) {
    char slot[16];
    std::strcpy(slot, user_name);  // unbounded copy of untrusted input
    std::puts(slot);
}

}  // namespace poc
