#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")"
for opt in a b; do
    artifact="day166_${opt}.elf"
    base64 -d "${artifact}.xz.b64" | xz -dc > "$artifact"
    chmod u+x "$artifact"
done
sha256sum -c SHA256SUMS
file day166_a.elf day166_b.elf
