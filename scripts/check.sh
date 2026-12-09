#!/usr/bin/env bash
set -euo pipefail

# Intentional ShellCheck defects (SC2155, SC2034, SC2154, SC2046)
export BUILD_TIMESTAMP=$(date +%s)
UNUSED_STAGE="staging"

echo "Deploying target: ${UNSET_DEPLOY_TARGET}"
for artifact in $(ls /tmp); do
  echo "${artifact}"
done
