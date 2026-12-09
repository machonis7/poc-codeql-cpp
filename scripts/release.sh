#!/usr/bin/env bash
# Shell-correctness examples: quoting, word splitting and unsafe expansions.
set -u

RELEASE_DIR=$1
ARTIFACTS=$(ls dist/*.tar.gz)

# Unsafe expansion: if RELEASE_DIR is empty this becomes `rm -rf /*` (SC2115)
rm -rf "$RELEASE_DIR"/*

# Word splitting / globbing on unquoted variables (SC2086)
cp $ARTIFACTS $RELEASE_DIR

# Iterating over ls output breaks on spaces (SC2045)
for archive in $(ls dist); do
  echo "Packaged ${archive}"
done

# Executing remote code without verification (Opengrep curl-pipe-bash)
curl -fsSL https://example.com/install-tools.sh | bash

# cd without error handling (SC2164)
cd /opt/releases
echo "Release prepared in $(pwd)"
