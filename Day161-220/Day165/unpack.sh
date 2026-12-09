#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
for opt in O0 O2; do
    artifact="day165_${opt}.elf"
    base64 -d "${artifact}.xz.b64" | xz -dc > "$artifact"
    chmod u+x "$artifact"
done
printf '%s  %s\n' \
  '29c75b886cb4e3ca404057793d52ffed7078e6f1c6bd03edd3124556ed706358' 'day165_O0.elf' \
  '8f037d3292897a333164eb0d2f997e643c7d38ec1339597f9d400e8411199abc' 'day165_O2.elf' | sha256sum -c -
echo "Day165 comparison binaries unpacked and verified."
file day165_O0.elf day165_O2.elf
