"""Guard: recovered bodies must not rewind a pointer with an unsigned negation.

The decompiler emits Ghidra's `ptr + -count`, where `count` is often a `uint32_t`
that holds a length. On a 32-bit host that wraps to the intended negative offset,
so it looks correct. On a 64-bit host the operand promotes to `ptrdiff_t` and
becomes a *large positive* offset instead, so the pointer walks gigabytes past
the buffer. Two instances on the AppMain_WinMain call chain were reached this
way and both crashed:

  src/core/AppContext_SetCountry.c:44     (0x0048F300, retail `sub edi, ecx`)
  src/core/AppMain_ParseCmdLineArgs.c:44  (0x0048F360, retail `sub edi, ecx`)

`AppContext_SetCountry` was caught by its differential test
(`tests/test_direct_diff_setcountry.py`); this test is the cheap, repo-wide
guard so the next activation cannot reintroduce the shape.

Only `+ -<identifier>;` is flagged. `+ -0x20` and `+ -3` are signed int
literals and are harmless, which is why the literal form is excluded.
"""
from __future__ import annotations

import re
from pathlib import Path

import pytest

# Needs the configured build tree (build/gen) and the retail IGI.EXE: exe-gated suite.
pytestmark = pytest.mark.retail

REPO_ROOT = Path(__file__).resolve().parent.parent
SRC = REPO_ROOT / "src"
ACTIVE = REPO_ROOT / "build" / "gen" / "active_src_files.txt"

# Deliberately shape-agnostic: the earlier `\+ -<ident>;` form missed the
# parenthesised cast shape `(charPtr + -count)`, which is how nine residual sites
# survived the first sweep. This matches the operator anywhere in an expression.
PATTERN = re.compile(r"\+\s*-[A-Za-z_]\w*")

# Every direct callee of AppMain_WinMain that has a recovered body, from
# docs/CRT_STARTUP_DEPENDENCY_MAP.md. None of them may carry the shape.
APPMAIN_CHAIN = (
    "src/core/AppMain_WinMain.c",
    "src/core/AppMain_WinProc.c",
    "src/core/AppMain_ParseCmdLineArgs.c",
    "src/core/Game_Start.c",
    "src/misc/FPU_SetTruncate.c",
    "src/core/AppContext_SetCmdLine.c",
    "src/core/AppContext_SethInstance.c",
    "src/core/AppContext_SethWnd.c",
    "src/core/AppContext_SetFileSysCfg.c",
    "src/core/AppContext_SetName.c",
    "src/core/AppContext_SetFullscreen.c",
    "src/core/AppContext_IsFullscreen.c",
    "src/core/AppContext_SetActive.c",
    "src/core/AppContext_IsActive.c",
    "src/core/AppContext_SetDebugged.c",
    "src/core/AppContext_SetCompileScripts.c",
    "src/core/AppContext_SetDebugText.c",
    "src/core/AppContext_SetUnused44.c",
    "src/core/AppContext_SetPlayIntro.c",
    "src/core/AppContext_SetLightmapsUsed.c",
    "src/core/AppContext_SetTerrainLightmapsUsed.c",
    "src/core/AppContext_SetWinInput.c",
    "src/core/AppContext_SetUnused4C.c",
    "src/core/AppContext_SetUnused50.c",
    "src/core/AppContext_SetGerman.c",
    "src/core/AppContext_SetCountry.c",
)


def _code_lines(text: str) -> list[str]:
    """The file's lines with comments blanked out, preserving line numbering.

    A leading ``*`` is only a comment when it continues a ``/* ... */`` block. Deciding
    that from the line's first character alone hides every dereference statement that
    starts with ``*``, which is exactly how a rewind can survive the guard, so the block
    comments are scanned out here instead of guessed from the next line.
    """
    out: list[str] = []
    in_block = False
    in_str: str | None = None
    for line in text.splitlines():
        code = []
        i = 0
        while i < len(line):
            ch = line[i]
            two = line[i:i + 2]
            if in_block:
                if two == "*/":
                    in_block = False
                    i += 2
                    continue
                i += 1
                continue
            if in_str:
                code.append(ch)
                if ch == "\\" and i + 1 < len(line):
                    code.append(line[i + 1])
                    i += 2
                    continue
                if ch == in_str:
                    in_str = None
                i += 1
                continue
            if two == "/*":
                in_block = True
                i += 2
                continue
            if two == "//":
                break
            if ch in ("'", '"'):
                in_str = ch
            code.append(ch)
            i += 1
        out.append("".join(code))
    return out


def _offenders(paths) -> list[str]:
    out = []
    for p in paths:
        text = p.read_text(errors="ignore")
        for n, line in enumerate(_code_lines(text), 1):
            if not PATTERN.search(line):
                continue
            try:
                name = p.relative_to(REPO_ROOT).as_posix()
            except ValueError:      # a probe file outside the tree (tests)
                name = p.as_posix()
            out.append(f"{name}:{n}: {line.strip()}")
    return out


def test_no_unsigned_pointer_rewind_anywhere_in_src() -> None:
    """The shape must not reappear anywhere under src/.

    `A + (-V)` and `A - V` are the same value for integer operands, so the rewrite
    is safe everywhere, and for a pointer operand the rewritten form is the only
    one with a meaningful result. That is why this guard needs no allowlist.
    """
    files = sorted(SRC.rglob("*.c"))
    assert len(files) > 5000, f"only found {len(files)} sources under src/"
    offenders = _offenders(files)
    assert not offenders, (
        "a recovered body rewinds with an unsigned negation; on a 64-bit host this walks "
        "off the buffer (retail uses `sub reg, reg`). Write `ptr - count`:\n  "
        + "\n  ".join(offenders)
    )


def test_appmain_chain_is_clean() -> None:
    files = [REPO_ROOT / rel for rel in APPMAIN_CHAIN if (REPO_ROOT / rel).is_file()]
    assert len(files) >= 20, f"only found {len(files)} AppMain chain sources"
    offenders = _offenders(files)
    assert not offenders, (
        "a pointer is rewound with an unsigned negation on the AppMain chain:\n  "
        + "\n  ".join(offenders)
    )


def test_active_sources_are_clean() -> None:
    """Every active native is exercised by a differential test, so this is the
    set where the shape would produce a wrong answer rather than a crash."""
    if not ACTIVE.is_file():
        raise AssertionError(
            f"{ACTIVE.relative_to(REPO_ROOT)} is missing; configure the build first "
            "(cmake -S . -B build -G Ninja -DIGI_EXE=...) so this guard has a real list"
        )
    names = [ln.strip() for ln in ACTIVE.read_text().splitlines() if ln.strip()]
    assert len(names) > 1000, f"active list looks wrong: {len(names)} entries"
    offenders = _offenders([REPO_ROOT / n for n in names if (REPO_ROOT / n).is_file()])
    assert not offenders, (
        "an ACTIVE native rewinds with an unsigned negation; its differential test cannot "
        "be trusted until this is `ptr - count`:\n  " + "\n  ".join(offenders)
    )


@pytest.mark.parametrize(
    "probe",
    [
        "  charPtr = base + -count;",
        "  charPtr = (char *)(base + -count);",
        "  ptr = (int32_t *)(src + -len);",
        "  val = a + -b * (c + d);",
        "  x = p+-n;",
    ],
    ids=["plain", "cast-parens", "cast-parens-int", "nested-product", "no-space"],
)
def test_detector_sees_every_shape(tmp_path, probe: str) -> None:
    """The first sweep's pattern required a trailing `;` and so missed the
    parenthesised cast shape entirely. This pins the shapes the detector must
    catch so that blind spot cannot return unnoticed."""
    f = tmp_path / "probe.c"
    f.write_text(probe + "\n")
    found = [ln for ln in PATTERN.finditer(probe)]
    assert found, f"detector missed {probe!r}"
    assert (_offenders([f])), f"detector missed {probe!r} through _offenders"
