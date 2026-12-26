#!/usr/bin/env bash
set -euo pipefail

# Find the project root
PROJECT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$PROJECT_DIR"

# Configure and compile with debug symbols
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build

# Launch GDB with its source interface
exec gdb -tui --args ./build/encore
