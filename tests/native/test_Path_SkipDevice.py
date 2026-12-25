"""Dedicated differential test for Path_SkipDevice (US retail VA 0x004B1E70).

Retail calls Path_CopyNoDevice(NULL, 0, text), which returns the text itself when no ':' device
separator is present and the text after the first ':' otherwise; the returned pointer is left in
eax. The fixture seeds texts with and without a device prefix, and one with the separator at the
end, against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

PATHS = ("", "level.dat", "C:\\levels\\level.dat", "a:b", "device:", "no-device")


def test_Path_SkipDevice(h) -> None:
    for text in PATHS:
        def setup(e, text=text):
            source = e.alloc(text.encode("latin-1") + b"\x00" + b"\xcc" * 8)
            return (source,)

        h.check("Path_SkipDevice", setup=setup)
