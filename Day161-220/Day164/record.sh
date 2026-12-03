#!/usr/bin/env bash
set -uo pipefail
cd "$(dirname "$0")"
if (( $# < 1 )); then
  echo "Usage: bash record.sh <command> [arguments...]" >&2
  echo "Example: bash record.sh ./day164_relay.elf" >&2
  exit 2
fi
log=day164_session.log
printf -v command '%q ' "$@"
printf '\n=== %s ===\nCOMMAND: %s\n' "$(date -Is)" "$command" >> "$log"
echo "[Day164 log] Recording this command and its terminal I/O in $log"
script -a -f -q -e -c "$command" "$log"
status=$?
printf 'EXIT_CODE: %d\n' "$status" >> "$log"
echo "[Day164 log] exit=$status, saved to $log"
exit "$status"
