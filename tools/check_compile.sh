#!/bin/sh
# Compile-check the reconstructed sources on the host compiler.
#
# The tree is decompiler output: it was written for a 32-bit x86 image and the
# pseudocode mixes pointers and integers freely. On a 64-bit host those
# conversions are warnings here, not errors, so the check reports the
# constructs that do not compile at all instead of stopping on the ABI gap.
#
# Usage:
#   tools/check_compile.sh              check every src/<module>/*.c
#   tools/check_compile.sh FILE...      check named files
#
# Exit status is 1 when at least one file fails.
set -u

root=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
cc=${CC:-cc}

flags="-std=c11 -ferror-limit=0 -Wno-error=int-conversion"
flags="$flags -Wno-error=incompatible-pointer-types"
flags="$flags -Wno-error=implicit-function-declaration -Wno-error=implicit-int"
flags="$flags -Wno-error=return-type -Wno-error=incompatible-function-pointer-types"

log=${CHECK_LOG:-/tmp/igi-compile.log}
: >"$log"

if [ "$#" -gt 0 ]; then
    files=$(printf '%s\n' "$@")
else
    files=$(find "$root/src" -name '*.c' | sort)
fi

export cc flags log
printf '%s\n' "$files" | xargs -P "${JOBS:-8}" -n 1 sh -c '
    out=$($cc $flags -fsyntax-only "$0" 2>&1)
    case $out in
        *error:*) printf "== %s\n%s\n" "$0" "$out" >>"$log" ;;
    esac
'

checked=$(printf '%s\n' "$files" | grep -c . || true)
failed=$(grep -c '^== ' "$log" || true)
errors=$(grep -c 'error:' "$log" || true)

printf 'checked  %s files\n' "$checked"
printf 'failed   %s files\n' "$failed"
printf 'errors   %s\n' "$errors"
printf 'log      %s\n' "$log"

if [ "$failed" -gt 0 ]; then
    grep 'error:' "$log" | sed 's/^.*error: //' | sed "s/'[^']*'/'X'/g" | sort | uniq -c | sort -rn | head -15
    exit 1
fi
exit 0
