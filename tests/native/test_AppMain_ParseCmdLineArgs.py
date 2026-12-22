"""Dedicated test for AppMain_ParseCmdLineArgs (retail VA 0x0048F360).

The recovered body is not compiled into the bridge: the source bridge rejects it at
the `local-stack-array` stage, so there is no active native to compare and no retail
differential can exist today. This file therefore does two things: it skips with the
reason while the native is inactive, and it runs the retail oracle through
`h.check` the moment the bridge accepts the body - which is exactly when the BLOCKED
record in `docs/US_VERIFIED_BLOCKED.md` has to be replaced by a VERIFIED one. It
never asserts a comparison it did not make.
"""
from __future__ import annotations

import pytest


def test_AppMain_ParseCmdLineArgs(h) -> None:
    _assert_body_pinned()
    if not h.emu.has_func("AppMain_ParseCmdLineArgs"):
        pytest.skip(
            "AppMain_ParseCmdLineArgs has no active native: the source bridge rejects its body at the "
            "`local-stack-array` stage, recorded BLOCKED in docs/US_VERIFIED_BLOCKED.md"
        )
    h.check("AppMain_ParseCmdLineArgs", [0x00B00000])


def _code_only(text: str) -> str:
    """Blank out comments so a comment that *mentions* the shape is not mistaken for it."""
    out, in_block = [], False
    for line in text.splitlines():
        if in_block:
            if "*/" in line:
                in_block = False
                line = line.split("*/", 1)[1]
            else:
                out.append("")
                continue
        if "/*" in line:
            head, tail = line.split("/*", 1)
            if "*/" in tail:
                line = head + tail.split("*/", 1)[1]
            else:
                in_block = True
                line = head
        out.append(line.split("//", 1)[0])
    return "\n".join(out)


def _assert_body_pinned() -> None:
    """Pin ``src/core/AppMain_ParseCmdLineArgs.c`` in the one way that is checkable while it is not compiled.

    The bridge rejects this body, so no differential can compare it; what can still be
    asserted is the property a rewrite must not break -- the recovered body carries no
    unsigned pointer rewind (``A + -V``), which is a huge positive offset on an unsigned
    operand rather than the rewind it reads as.
    """
    import re
    from pathlib import Path

    source = Path(__file__).resolve().parents[2] / "src/core/AppMain_ParseCmdLineArgs.c"
    assert source.is_file(), "src/core/AppMain_ParseCmdLineArgs.c is missing"
    body = _code_only(source.read_text(errors="ignore"))
    offenders = [f"{n}: {line.strip()}" for n, line in enumerate(body.splitlines(), 1)
                 if re.search(r"\+\s*-[A-Za-z_]\w*", line)]
    assert not offenders, f"src/core/AppMain_ParseCmdLineArgs.c rewinds a pointer with an unsigned negation: {offenders[:4]}"
