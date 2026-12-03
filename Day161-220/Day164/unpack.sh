#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
base64 -d day164_relay.elf.xz.b64 | xz -dc > day164_relay.elf
printf '%s  %s\n' '4763ed6e298d93157a847c93953191b5b04e28113ac31bc402e7e2d6d1854813' 'day164_relay.elf' | sha256sum -c -
chmod u+x day164_relay.elf
file day164_relay.elf
echo "Day164 ELF restored and checksum verified."
