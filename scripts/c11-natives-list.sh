
#!/usr/bin/env bash
set -Eeuo pipefail

# Project IGI — C11 runtime-executed native inventory
#
# Output:
#   scripts/c11-natives-report.md
#
# Three different counts are reported and always labelled:
#   - registered active natives (a property of the build),
#   - executed this session and source-mapped (a property of the session),
#   - registered but never entered this session (the session's unwalked paths).
#
# Inclusion in the per-function table:
#   1. Address exists in active_src_files.txt.
#   2. Runtime says hook_registered == true.
#   3. Runtime says hook_entered > 0.
#
# No catalogue-only functions.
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
  --report          Generate the Markdown report. Without --game this
                    re-renders the runtime report already on disk.
  --game            Launch IGI in hybrid mode and collect runtime counters.
  --level LEVEL     Record the requested level (default: level14).
  -h, --help        Show help.

Output:
  $OUTPUT

Counts reported:
  registered active natives      property of the build
  executed this session          property of the session, subset of registered
  registered but never entered   registered natives this session did not walk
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

# The report either measures a game run made in this invocation or
# re-renders the report already on disk. It must say which.
if (( RUN_GAME )); then
    REPORT_SOURCE="game"
else
    REPORT_SOURCE="rerender"
fi

# ----------------------------------------------------------------------
# Build the report from actual runtime data and active source files.
# ----------------------------------------------------------------------

python3 - \
    "$ROOT" \
    "$ACTIVE_FILES" \
    "$RUNTIME_REPORT" \
    "$OUTPUT" \
    "$LEVEL" \
    "$REPORT_SOURCE" <<'PY'

import collections
import datetime
import json
import os
import re
import sys
from pathlib import Path

root = Path(sys.argv[1]).resolve()
active_list = Path(sys.argv[2])
runtime_path = Path(sys.argv[3])
output_path = Path(sys.argv[4])
level = sys.argv[5]
measured_now = sys.argv[6] == "game"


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
# 3. The registered set, and which of it this session executed.
# ------------------------------------------------------------------

def hook_entries(function):
    try:
        return max(0, int(function.get("hook_entered", 0) or 0))
    except (ValueError, TypeError):
        return 0


# Registered is a property of the build: every active hook in the
# runtime inventory, whether or not this session walked it.
registered = {}

for function in runtime_functions:

    if not isinstance(function, dict):
        continue

    if function.get("hook_registered") is not True:
        continue

    raw_address = str(function.get("address", "")).strip()

    if not re.fullmatch(
        r"(?:0x)?[0-9A-Fa-f]{8}",
        raw_address
    ):
        continue

    address = "0x" + raw_address.removeprefix("0x").upper()

    registered[address] = function


# Executed is a property of the session.
executed = {
    address
    for address, function in registered.items()
    if hook_entries(function) > 0
}

never_entered = sorted(
    (address for address in registered if address not in executed),
    key=lambda address: int(address, 16)
)


# ------------------------------------------------------------------
# 4. Select only executed C11 functions with a source mapping.
# ------------------------------------------------------------------

rows_by_address = {}
unmapped = []

for address in sorted(executed, key=lambda item: int(item, 16)):

    function = registered[address]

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
        "entered": hook_entries(function),
    }


# Unique native functions, sorted by address.
rows = sorted(
    rows_by_address.values(),
    key=lambda item: int(item["address"], 16)
)

# Executed natives that no source file maps are counted, not hidden.
unmapped_addresses = sorted(set(unmapped))


# ------------------------------------------------------------------
# 5. Per-module breakdown of the registered-but-never-entered set.
# ------------------------------------------------------------------

def module_of(function):
    return str(function.get("module", "")).strip() or "(no module)"


registered_by_module = collections.Counter(
    module_of(function) for function in registered.values()
)

executed_by_module = collections.Counter(
    module_of(registered[address]) for address in executed
)

never_entered_by_module = collections.Counter(
    module_of(registered[address]) for address in never_entered
)

module_rows = sorted(
    never_entered_by_module.items(),
    key=lambda item: (-item[1], item[0])
)

# The runtime's own totals must agree with the array they summarise;
# a disagreement is reported rather than silently dropped.
totals_disagreement = []

for key, derived in (
    ("active_functions_registered", len(registered)),
    ("active_functions_executed", len(executed)),
):
    reported = totals.get(key)

    if isinstance(reported, int) and reported != derived:
        totals_disagreement.append(
            f"`totals.{key}` reports {reported}, "
            f"`active_functions` yields {derived}"
        )

try:
    collected_at = datetime.datetime.fromtimestamp(
        os.stat(runtime_path).st_mtime,
        datetime.timezone.utc
    ).strftime("%Y-%m-%d %H:%M UTC")
except OSError:
    collected_at = "unknown"

if measured_now:
    source_line = (
        "Measured by the game run in this invocation, which wrote the "
        "runtime report above."
    )
else:
    source_line = (
        f"Re-rendered from the runtime report already on disk; no game "
        f"run happened in this invocation. These numbers are the "
        f"previous session's measurement, collected {collected_at}."
    )

subset_sentence = (
    "Executed is a subset of registered: the difference is the code "
    "paths this session did not walk (menu, cutscene, vehicle, other "
    "levels), not natives that are missing or broken."
)


# ------------------------------------------------------------------
# 6. Generate Markdown.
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
    source_line,
    "",
    "## Session execution coverage against the registered set",
    "",
    "| Measure | Count |",
    "|---|---|",
    f"| Registered active natives (this build) | {len(registered)} |",
    f"| Executed this session, source-mapped | {len(rows)} |",
    f"| Registered but never entered this session | "
    f"{len(never_entered)} |",
]

if unmapped_addresses:
    lines.append(
        f"| Executed this session, no source mapping (excluded) | "
        f"{len(unmapped_addresses)} |"
    )

lines.extend([
    "",
    subset_sentence,
    "",
    "### Runtime counters",
    "",
    f"- Hook entries: {totals.get('hook_entered', 0)}",
    f"- Successful native returns: {totals.get('returned_ok', 0)}",
    f"- Guest fallbacks: {totals.get('guest_fallback_invoked', 0)}",
    f"- Native failures: {totals.get('native_failed', 0)}",
    f"- Differential mismatches: {totals.get('differential_mismatch', 0)}",
    "",
])

if totals_disagreement:
    lines.extend([
        "#### Totals vs. per-function disagreement",
        "",
    ])

    for item in totals_disagreement:
        lines.append(f"- {item}")

    lines.append("")

lines.extend([
    "### Registered but never entered, by module",
    "",
    "| Module | Never entered | Registered | Executed |",
    "|---|---|---|---|",
])

for module, never in module_rows:
    lines.append(
        f"| `{module}` "
        f"| {never} "
        f"| {registered_by_module[module]} "
        f"| {executed_by_module.get(module, 0)} |"
    )

lines.extend([
    "",
    "Only registered C11 functions with actual runtime hook entry "
    "are included in the table below.",
    "",
    "| Name | Address | Source | Hook |",
    "|---|---|---|---|",
])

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
    "## Total C11 natives executed this session and source-mapped",
    "",
    f"**{len(rows)}**",
    "",
    "This is the unique function count after filtering for "
    "`hook_registered = true`, `hook_entered > 0`, and a matching "
    "active C11 source file: the \"executed this session, "
    "source-mapped\" row above. It is not the "
    f"{len(registered)} registered active natives of this build.",
    "",
    subset_sentence,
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
print(f"Runtime report: {runtime_path}")

if measured_now:
    print("Source: fresh measurement from the game run in this invocation")
else:
    print("Source: re-rendered from the runtime report already on disk")
    print("        (no game run in this invocation)")
    print(f"        collected: {collected_at}")

print()
print(f"Registered active natives:             {len(registered)}")
print(f"Executed this session (source-mapped): {len(rows)}")
print(f"Registered but never entered:          {len(never_entered)}")

if unmapped_addresses:
    print(
        f"Executed but excluded (no source mapping): "
        f"{len(unmapped_addresses)}"
    )

print()
print(subset_sentence)
print(f"Unmapped executed addresses: {len(set(unmapped))}")
print()

PY
