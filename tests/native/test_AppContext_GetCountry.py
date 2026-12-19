"""Dedicated differential test for AppContext_GetCountry (retail VA 0x0048F2F0).

Exactly one src function under test: ``AppContext_GetCountry``
(src/core/AppContext_GetCountry.c). It takes no arguments and returns the
address of the country string at the fixed guest address 0x005C8C20
(g_mem is 4 GiB aligned, so eax equals that address). This case seeds the
string with a real country code and boundary bytes, then compares eax and the
untouched slot against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

COUNTRY_ADDR = 0x005C8C20
SEEDS = (b"USA\0", b"GERMANY\0", b"\x00\xFF\x7F\x80")


def test_AppContext_GetCountry(h) -> None:
    for seed in SEEDS:
        res = h.check(
            "AppContext_GetCountry",
            mem={COUNTRY_ADDR: seed},
            watch={COUNTRY_ADDR: len(seed)},
        )
        assert (res.eax & 0xFFFFFFFF) == COUNTRY_ADDR, (
            f"seed={seed!r}: eax={res.eax & 0xFFFFFFFF:#010x}, "
            f"expected {COUNTRY_ADDR:#010x}"
        )
        stored = h.emu.read(COUNTRY_ADDR, len(seed))
        assert stored == seed, f"country slot clobbered: {stored!r}, expected {seed!r}"
