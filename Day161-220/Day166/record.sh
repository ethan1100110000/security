#!/usr/bin/env bash
set -uo pipefail
cd -- "$(dirname -- "$0")"
if (( $# == 0 )); then
    exec script -q -a -f day166_session.log
fi
log=day166_session.log
printf -v cmd '%q ' "$@"
printf '\n=== %s ===\nCOMMAND: %s\n' "$(date -Is)" "$cmd" >> "$log"
script -a -f -q -e -c "$cmd" "$log"
status=$?
printf 'EXIT_CODE: %d\n' "$status" >> "$log"
exit "$status"
