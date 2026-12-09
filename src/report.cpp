#include "report.hpp"

#include <cstdio>
#include <cstdlib>

namespace poc {

// Intentional defect 5: OS command injection (Opengrep cross-file taint: argv in main.cpp -> system() here)
int export_report(const char* report_name) {
    char command[256];
    std::snprintf(command, sizeof(command), "tar -czf /tmp/reports.tgz %s", report_name);
    return std::system(command);
}

}  // namespace poc
