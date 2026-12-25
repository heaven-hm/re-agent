"""Dedicated differential test for WeaponConfigContainer_Create (US retail VA 0x00407B50).

Retail clears the byte at +0x20 of the container and copies the global string at 0x005690F0 into
+0x21: its length including the terminating NUL is measured, the start is rewound, and the bytes
are copied dwords first then the 0-3 byte tail. The fixture seeds the global string and a
0xEE-filled container and sweeps strings of several lengths against US retail through igi1 DIFF +
Unicorn.
"""
from __future__ import annotations

GLOBAL_TEXT = 0x005690F0
TEXTS = ("", "a", "cfg.ini", "weapon/setup.cfg")


def test_WeaponConfigContainer_Create(h) -> None:
    for text in TEXTS:
        def setup(e, text=text):
            e.write(GLOBAL_TEXT, text.encode("latin-1") + b"\x00" + b"\xcc" * 8)
            container = e.alloc(b"\xee" * 0x60)
            return (container,)

        h.check("WeaponConfigContainer_Create", setup=setup)
