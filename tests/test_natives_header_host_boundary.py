"""The host/C-runtime boundary declarations must survive regeneration.

An active native body reaches three host calls that the strict gate's tree check resolves
against `src/natives.h` (`Sleep`, `DestroyWindow`, `sprintf`). Those declarations were added
to the committed header by hand, and that header is written wholesale by
`tools/generate_sources.py` from the recovered prototypes, so the next regeneration would
have dropped them and re-broken the check they were added for.

They now come from `HOST_BOUNDARY_DECLARATIONS` in the generator. These tests fail if either
half goes missing: the generator stops emitting the block, or the committed header loses a
declaration or its Apple guard.
"""
from __future__ import annotations

from pathlib import Path

from tools import generate_sources

ROOT = Path(__file__).resolve().parent.parent

BOUNDARY_SYMBOLS = ("Sleep", "DestroyWindow", "sprintf")


def test_the_renderer_emits_the_host_boundary_block() -> None:
    rendered = generate_sources.render_natives_header({"Sample_Function": "void Sample_Function(int32_t taskIndex)"})
    for declaration in generate_sources.HOST_BOUNDARY_DECLARATIONS:
        assert declaration in rendered, declaration
    for symbol in BOUNDARY_SYMBOLS:
        assert f"{symbol}(" in rendered, symbol


def test_the_renderer_guards_sprintf_for_macos() -> None:
    """macOS maps `sprintf` onto `__builtin___sprintf_chk`; an unguarded redeclaration cannot compile."""
    rendered = generate_sources.render_natives_header({"Sample_Function": "void Sample_Function(int32_t taskIndex)"})
    guard = rendered.index("#if defined(__APPLE__)")
    assert "#undef sprintf" in rendered[guard:], "the sprintf undef must sit inside the Apple guard"
    assert rendered.index("#undef sprintf") < rendered.index("int sprintf(")


def test_the_committed_header_declares_the_boundary_and_its_guard() -> None:
    header = (ROOT / "src" / "natives.h").read_text()
    for symbol in BOUNDARY_SYMBOLS:
        assert f" {symbol}(" in header or f"\n{symbol}(" in header, f"{symbol} is not declared"
    assert "#undef sprintf" in header, "the committed header lost the Apple guard"
    assert header.index("#undef sprintf") < header.index("int sprintf(")
