#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")"
for name in retest_a.elf retest_b.elf; do
  base64 -d "$name.xz.b64" | xz -dc > "$name"
  chmod u+x "$name"
done
sha256sum -c SHA256SUMS
file retest_a.elf retest_b.elf
