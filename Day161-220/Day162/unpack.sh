#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
base64 -d day162_variadic.elf.xz.b64 | xz -d > day162_variadic.elf
printf '%s  %s\n' '9b4165500081485bdb78039d4b0cbdb183bfcff8e80210079d7567f7d1403bb1' 'day162_variadic.elf' | sha256sum -c -
chmod +x day162_variadic.elf
file day162_variadic.elf
