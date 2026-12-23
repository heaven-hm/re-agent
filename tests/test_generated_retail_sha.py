"""Guard: every generated provenance header records the pinned retail digest.

``tools/generate_sources.py`` used to spell the retail executable's SHA-256 out
as a literal inside its provenance template. That literal drifted to
``dea34892c417715873...`` and was stamped into all 5724 generated headers while
every other tool carried the true ``dea34892d417715873...`` pin. The digest now
comes from ``tools/retail_identity.py``; this test fails if any generated header
disagrees with it, or if the generator starts hardcoding a digest again.
"""
from __future__ import annotations

import re
from pathlib import Path

from tools.retail_identity import RETAIL_US_SHA256
import pytest

ROOT = Path(__file__).resolve().parent.parent
HEADER_SHA = re.compile(r"^\s*\*\s*Binary\s*:\s*SHA-256\s+([0-9a-fA-F]{64})\s*$", re.M)
DIGEST_LITERAL = re.compile(r"\b[0-9a-f]{64}\b")


def _generated_sources() -> list[Path]:
    return sorted(p for p in (ROOT / "src").glob("*/*.c") if p.is_file())


def test_every_generated_header_records_the_pinned_retail_sha() -> None:
    sources = _generated_sources()
    assert len(sources) > 5000, f"expected the recovered tree, found {len(sources)} files"

    missing: list[Path] = []
    mismatched: list[tuple[Path, str]] = []
    for path in sources:
        match = HEADER_SHA.search(path.read_text(errors="replace"))
        if match is None:
            missing.append(path)
        elif match.group(1).lower() != RETAIL_US_SHA256:
            mismatched.append((path, match.group(1)))

    assert not missing, (
        f"{len(missing)} generated header(s) carry no 'Binary : SHA-256' line: "
        f"{[str(p) for p in missing[:5]]}"
    )
    assert not mismatched, (
        f"{len(mismatched)} generated header(s) record a SHA-256 that differs from the "
        f"pinned {RETAIL_US_SHA256}: {[(str(p), sha) for p, sha in mismatched[:5]]}"
    )


def test_generator_does_not_hardcode_a_digest() -> None:
    source = (ROOT / "tools" / "generate_sources.py").read_text()
    literals = DIGEST_LITERAL.findall(source)
    assert not literals, (
        "tools/generate_sources.py hardcodes a 64-hex digest; read it from "
        f"tools/retail_identity.py instead: {literals[:3]}"
    )
    assert "RETAIL_US_SHA256" in source


def test_harness_and_generator_share_one_pin() -> None:
    from tests.emu import RETAIL_US_SHA256 as harness_pin

    assert harness_pin == RETAIL_US_SHA256
