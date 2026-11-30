#!/usr/bin/env bash
set -euo pipefail
cd "$(dirname "$0")"
echo 'Recording an append-only original terminal transcript to day162_session.log'
echo 'Type exit to stop recording; use this script again to append.'
exec script -a -f -q day162_session.log -c 'bash --noprofile --norc'
