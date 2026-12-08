# POC: Zero-Cost PR Static Analysis Gate (C/C++ & Bash)

Demonstrates the unified scanner [`machonis7/static-analysis-scanner`](https://github.com/machonis7/static-analysis-scanner)
(`ghcr.io/machonis7/unified-static-scanner`) as a pull-request gate for C/C++ and Bash.
Evaluation and recommendation: [EVALUATION.md](https://github.com/machonis7/static-analysis-scanner/blob/main/docs/EVALUATION.md).

## Gate

- Workflow: [`.github/workflows/pr-gate.yml`](.github/workflows/pr-gate.yml) → reusable `scan.yml@v1`
- Required check (branch ruleset on `main`): `static-analysis / Unified Static Scanner`
- Tools: clang-tidy + Clang Static Analyzer, Cppcheck (+ MISRA C:2012 addon), Opengrep taint rules, ShellCheck,
  Gitleaks, jscpd
- Only findings on lines changed by the PR are reported; results appear as PR annotations (reviewdog),
  in the job summary and as SARIF in the Security tab.

## Demo scenarios

| Requirement | Pull request | Expected result |
|---|---|---|
| Memory safety (UAF, double free, overflow, null deref, leaks) | [#4](https://github.com/machonis7/poc-codeql-cpp/pull/4) | blocked |
| Undefined behaviour / runtime errors | [#5](https://github.com/machonis7/poc-codeql-cpp/pull/5) | blocked |
| Cross-file taint (argv/getenv → system/printf/strcpy) | [#6](https://github.com/machonis7/poc-codeql-cpp/pull/6) | blocked |
| CERT / MISRA coding standards, complexity, duplication, dead code | [#7](https://github.com/machonis7/poc-codeql-cpp/pull/7) | blocked by CERT FLP30-C, rest advisory |
| Shell quoting, word splitting, unsafe expansions | [#8](https://github.com/machonis7/poc-codeql-cpp/pull/8) | blocked |
| New code only: clean change in a file with legacy defects | [#9](https://github.com/machonis7/poc-codeql-cpp/pull/9) | passes |
| All-in-one showcase | [#2](https://github.com/machonis7/poc-codeql-cpp/pull/2) | blocked |

`src/legacy_inventory.cpp` on `main` intentionally contains pre-existing defects (technical debt baseline).
