#!/usr/bin/env bash
set -uo pipefail
cd "$(dirname "$0")"
if (( $# < 1 )); then
    echo 'Usage: bash record.sh <command> [arguments...]' >&2
    exit 2
fi
log=day165_session.log
printf -v cmd '%q ' "$@"
printf '\n=== %s ===\nCOMMAND: %s\n' "$(date -Is)" "$cmd" >> "$log"
script -a -f -q -e -c "$cmd" "$log"
status=$?
printf 'EXIT_CODE: %d\n' "$status" >> "$log"
echo "Recorded exit=$status to $log"
exit "$status"
