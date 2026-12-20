
#!/usr/bin/env bash
set -Eeuo pipefail

# Project IGI — C11 runtime-executed native inventory
#
# Output:
#   scripts/c11-natives-report.md
#
# Inclusion:
#   1. Address exists in active_src_files.txt.
#   2. Runtime says hook_registered == true.
#   3. Runtime says hook_entered > 0.
#
# No catalogue-only functions.
# No unexecuted registered hooks.
# No fabricated source paths or function names.

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

GAME_DIR="${IGI_PATH:-/Users/haseeb-mir/Downloads/IGI}"
GAME_BIN="$ROOT/build/igi1"

ACTIVE_FILES="$ROOT/build/gen/active_src_files.txt"
RUNTIME_REPORT="$ROOT/build/reports/native_runtime_coverage.json"
OUTPUT="$SCRIPT_DIR/c11-natives-report.md"
GAME_LOG="$SCRIPT_DIR/c11-natives-game.log"

RUN_GAME=0
LEVEL="level14"

usage() {
    cat <<EOF
Usage:
  $(basename "$0") --report
  $(basename "$0") --report --game
  $(basename "$0") --report --game [GAME_DIRECTORY]
  $(basename "$0") --report --game [GAME_DIRECTORY] --level LEVEL

Options:
  --report          Generate the Markdown report.
  --game            Launch IGI in hybrid mode and collect runtime counters.
  --level LEVEL     Record the requested level (default: level14).
  -h, --help        Show help.

Output:
  $OUTPUT
EOF
}

die() {
    printf 'ERROR: %s\n' "$*" >&2
    exit 1
}

REPORT_REQUESTED=0

while (($#)); do
    case "$1" in
        --report)
            REPORT_REQUESTED=1
            shift
            ;;
        --game)
            RUN_GAME=1
            shift

            # Optional game directory.
            # Do not consume another option as a directory.
            if (($#)) && [[ "$1" != -* ]]; then
                GAME_DIR="$1"
                shift
            fi
            ;;
        --level)
            (($# >= 2)) || die "--level requires a value"
            LEVEL="$2"
            shift 2
            ;;
        -h|--help)
            usage
            exit 0
            ;;
        *)
            die "Unknown option: $1"
            ;;
    esac
done

(( REPORT_REQUESTED )) || {
    usage
    die "Specify --report"
}

command -v python3 >/dev/null 2>&1 ||
    die "python3 is required"

[[ -f "$ACTIVE_FILES" ]] ||
    die "Active C11 inventory missing: $ACTIVE_FILES"

# ----------------------------------------------------------------------
# Runtime collection
# ----------------------------------------------------------------------

if (( RUN_GAME )); then

    [[ -x "$GAME_BIN" ]] ||
        die "Game binary missing or not executable: $GAME_BIN"

    [[ -d "$GAME_DIR" ]] ||
        die "Game directory missing: $GAME_DIR"

    if [[ ! -f "$GAME_DIR/IGI.EXE" &&
          ! -f "$GAME_DIR/IGI.exe" ]]; then
        die "IGI.EXE not found in $GAME_DIR"
    fi

    mkdir -p "$(dirname "$RUNTIME_REPORT")"

    # Never accidentally reuse an old runtime report.
    rm -f "$RUNTIME_REPORT"

    printf '\nCollecting actual C11 runtime execution data...\n'
    printf 'Game: %s\n' "$GAME_DIR"
    printf 'Mode: hybrid\n'
    printf 'Level metadata: %s\n\n' "$LEVEL"

    set +e
    (
        cd "$ROOT"

        IGI_EXEC_MODE=hybrid \
        IGI_RUNTIME_REPORT="$RUNTIME_REPORT" \
        "$GAME_BIN" "$GAME_DIR"

    ) >"$GAME_LOG" 2>&1

    GAME_STATUS=$?
    set -e

    if [[ ! -s "$RUNTIME_REPORT" ]]; then
        printf '\nGame output:\n'
        tail -40 "$GAME_LOG" || true

        die "Runtime report was not generated. Game exit status: $GAME_STATUS"
    fi

    printf 'Runtime data collected. Game exit status: %s\n' "$GAME_STATUS"
    printf 'Game log: %s\n' "$GAME_LOG"
fi

[[ -s "$RUNTIME_REPORT" ]] ||
    die "Runtime report missing. Run with --report --game first."

# ----------------------------------------------------------------------
# Build the report from actual runtime data and active source files.
# ----------------------------------------------------------------------

python3 - \
    "$ROOT" \
    "$ACTIVE_FILES" \
    "$RUNTIME_REPORT" \
    "$OUTPUT" \
    "$LEVEL" <<'PY'

import json
import re
import sys
from pathlib import Path

root = Path(sys.argv[1]).resolve()
active_list = Path(sys.argv[2])
runtime_path = Path(sys.argv[3])
output_path = Path(sys.argv[4])
level = sys.argv[5]


def fail(message):
    raise SystemExit("ERROR: " + message)


# ------------------------------------------------------------------
# 1. Read active C11 source inventory.
# ------------------------------------------------------------------

if not active_list.is_file():
    fail("active_src_files.txt does not exist")

active_sources = [
    line.strip()
    for line in active_list.read_text(
        encoding="utf-8"
    ).splitlines()
    if line.strip()
]

# Address -> actual source file.
source_by_address = {}

address_pattern = re.compile(
    r"decompiled function\s+([0-9A-Fa-f]{8})",
    re.IGNORECASE
)

for relative_path in active_sources:

    source_path = (root / relative_path).resolve()

    if not source_path.is_file():
        continue

    try:
        source_path.relative_to(root)
    except ValueError:
        continue

    try:
        source_text = source_path.read_text(
            encoding="utf-8",
            errors="replace"
        )
    except OSError:
        continue

    match = address_pattern.search(source_text)

    if not match:
        continue

    address = "0x" + match.group(1).upper()

    source_by_address[address] = (
        source_path.relative_to(root).as_posix()
    )


# ------------------------------------------------------------------
# 2. Read runtime execution report.
# ------------------------------------------------------------------

try:
    runtime = json.loads(
        runtime_path.read_text(encoding="utf-8")
    )
except (OSError, json.JSONDecodeError) as exc:
    fail(f"Cannot read runtime report: {exc}")

if runtime.get("instrumentation_enabled") is not True:
    fail("Runtime instrumentation was not enabled")

runtime_functions = runtime.get("active_functions")

if not isinstance(runtime_functions, list):
    fail("Runtime report has no active_functions array")

totals = runtime.get("totals", {})

if not isinstance(totals, dict):
    fail("Invalid runtime totals")


# ------------------------------------------------------------------
# 3. Select only actually entered C11 functions.
# ------------------------------------------------------------------

rows_by_address = {}
unmapped = []

for function in runtime_functions:

    if not isinstance(function, dict):
        continue

    # Must be a registered C11 hook.
    if function.get("hook_registered") is not True:
        continue

    try:
        entered = int(function.get("hook_entered", 0))
    except (ValueError, TypeError):
        continue

    # Registered is not the same as executed.
    if entered <= 0:
        continue

    raw_address = str(function.get("address", "")).strip()

    if not re.fullmatch(
        r"(?:0x)?[0-9A-Fa-f]{8}",
        raw_address
    ):
        continue

    address = "0x" + raw_address.removeprefix("0x").upper()

    # Require a real matching active source file.
    source = source_by_address.get(address)

    if not source:
        unmapped.append(address)
        continue

    name = str(function.get("symbol", "")).strip()

    if not name:
        continue

    # Hook is derived from the verified address.
    hook = "rt_src_" + address[2:]

    rows_by_address[address] = {
        "name": name,
        "address": address,
        "source": source,
        "hook": hook,
        "entered": entered,
    }


# Unique native functions, sorted by address.
rows = sorted(
    rows_by_address.values(),
    key=lambda item: int(item["address"], 16)
)


# ------------------------------------------------------------------
# 4. Generate Markdown.
# ------------------------------------------------------------------

lines = [
    "# C11 Verified Native Functions",
    "",
    "Runtime execution inventory for Project IGI.",
    "",
    f"- Execution mode: `hybrid`",
    f"- Requested level metadata: `{level}`",
    f"- Runtime report: `{runtime_path}`",
    "",
    "Only registered C11 functions with actual runtime hook entry "
    "are included.",
    "",
    "| Name | Address | Source | Hook |",
    "|---|---|---|---|",
]

for row in rows:

    name = row["name"].replace("|", r"\|")
    source = row["source"].replace("|", r"\|")

    lines.append(
        f'| `{name}` '
        f'| `{row["address"]}` '
        f'| `{source}` '
        f'| `{row["hook"]}` |'
    )


# ------------------------------------------------------------------
# 5. Final count.
# ------------------------------------------------------------------

lines.extend([
    "",
    "---",
    "",
    "## Total C11 verified natives executed",
    "",
    f"**{len(rows)}**",
    "",
    "This is the unique function count after filtering for "
    "`hook_registered = true`, `hook_entered > 0`, and a matching "
    "active C11 source file.",
    "",
    "### Runtime counters",
    "",
    f"- Active functions executed (runtime): "
    f"{totals.get('active_functions_executed', 0)}",
    f"- Hook entries: {totals.get('hook_entered', 0)}",
    f"- Successful native returns: {totals.get('returned_ok', 0)}",
    f"- Guest fallbacks: {totals.get('guest_fallback_invoked', 0)}",
    f"- Native failures: {totals.get('native_failed', 0)}",
    f"- Differential mismatches: {totals.get('differential_mismatch', 0)}",
    "",
])

if unmapped:
    lines.extend([
        "### Source mapping warnings",
        "",
        f"{len(unmapped)} executed addresses did not match an active "
        "C11 source file. They were excluded rather than guessed.",
        "",
    ])

    for address in sorted(set(unmapped)):
        lines.append(f"- `{address}`")

lines.append("")

output_path.parent.mkdir(parents=True, exist_ok=True)

output_path.write_text(
    "\n".join(lines),
    encoding="utf-8"
)

print()
print("C11 native report generated.")
print(f"Output: {output_path}")
print(f"Executed C11 functions with source mapping: {len(rows)}")
print(f"Unmapped executed addresses: {len(set(unmapped))}")
print()

PY
