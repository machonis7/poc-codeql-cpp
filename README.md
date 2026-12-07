# POC: Zero-Cost PR Static Analysis Gate (C/C++ & Bash)

Proof-of-Concept repository demonstrating a $0, PR-native static analysis gate using [`ghcr.io/machonis7/unified-static-scanner:latest`](https://github.com/machonis7/static-analysis-scanner).

## Stack & Tools

- **C/C++:** CMake (`compile_commands.json`) + `clang-tidy` (`clang-analyzer-*`, `bugprone-*`, `cert-*`, `readability-function-cognitive-complexity`) + `Cppcheck` (SARIF 2.1.0)
- **Bash:** `ShellCheck` (converted to SARIF 2.1.0)
- **Secrets & Duplication:** `Gitleaks` + `jscpd`
- **PR Gate:** `.github/workflows/pr-gate.yml` + Branch Ruleset requiring `Unified Static Scanner`
