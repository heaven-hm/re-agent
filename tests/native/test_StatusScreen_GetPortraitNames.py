"""Dedicated differential test for StatusScreen_GetPortraitNames (0x004871A0).

The body is a single constant return (``mov eax,0x540B60; ret``), so there is no
fixture to build: the harness runs the retail x86 and the C11 body with the same
empty arguments and compares the returned eax. Replacing the body with
``return 0;`` or with the address plus 1 changes that value and fails here.
"""
from __future__ import annotations

from tests.harness import u32


def test_StatusScreen_GetPortraitNames(h) -> None:
    h.check("StatusScreen_GetPortraitNames", mem={0x00B00000: bytes(4)})
