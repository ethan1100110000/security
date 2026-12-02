#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
printf 'Appending session to %s/day163_session.log\n' "$PWD"
script -a -f -q day163_session.log
