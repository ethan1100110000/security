#!/usr/bin/env bash
set -euo pipefail
cc="${CC:-gcc}"
common=(-std=c11 -O0 -g3 -Wall -Wextra -fno-omit-frame-pointer -fno-inline -fPIE -pie)
"$cc" "${common[@]}" -fsanitize=address,undefined day163_stack_edges.c -o day163_asan
"$cc" "${common[@]}" -fstack-protector-strong day163_stack_edges.c -o day163_native
printf 'built: %s\n' 'day163_asan' 'day163_native'
