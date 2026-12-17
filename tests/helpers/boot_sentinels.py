"""Fatal runtime/output sentinels for live game boot tests.

The per-function Unicorn differential suite cannot see full startup failures:
missing resources, modal Win32 dialogs, null dispatch, render-thread death, or
abnormal process exit.  These patterns identify those integration-level
failures in captured igi1/lldb output.
"""
from __future__ import annotations

import re
from typing import Any

FATAL_OUTPUT_PATTERNS: tuple[str, ...] = (
    r"MessageBoxA\s*\(",
    r"Fatal error",
    r"Failed to load resource",
    r"LOCAL:[^\"'\s]*//",
    r"\bFATAL\s*:",
    r"dispatch to unknown address",
    r"unknown address\s+00000000",
    r"render thread:\s*stopped",
    r"Exception caught in AudioQueue",
    r"AudioQueueInternalStop_Sync\s*-\s*error",
    r"Unhandled exception",
    r"Segmentation fault",
    r"Assertion failed",
    r"stack overflow",
    r"runtime error",
    r"exited with status\s*=\s*[1-9]",
    r"exit status\s*=\s*[1-9]",
)

_COMPILED = tuple(re.compile(pattern, re.IGNORECASE) for pattern in FATAL_OUTPUT_PATTERNS)


def decode_output(value: Any) -> str:
    if value is None:
        return ""
    if isinstance(value, bytes):
        return value.decode(errors="replace")
    return str(value)


def find_fatal_lines(output: str | bytes | None) -> list[str]:
    """Return unique output lines containing a fatal/error sentinel."""
    text = decode_output(output)
    if not text:
        return []

    lines: list[str] = []
    seen: set[str] = set()
    for pattern in _COMPILED:
        for match in pattern.finditer(text):
            start = text.rfind("\n", 0, match.start()) + 1
            end = text.find("\n", match.end())
            if end < 0:
                end = len(text)
            line = text[start:end].strip()
            if line and line not in seen:
                seen.add(line)
                lines.append(line)
    return lines
