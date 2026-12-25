"""Dedicated differential test for ControlsMenu_GetKeyValue (US retail VA 0x00423080).

Source under test: src/menu/ControlsMenu_GetKeyValue.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail passes the address of its argument slot as Config_GetKey's out-parameter and
returns whatever that call wrote:

    00423080 mov ecx, dword ptr [esp + 4] (8b 4c 24 04); 00423084 lea eax, [esp + 4];
    00423088 push 0; 0042308a push eax; 0042308b push ecx;
    0042308c call 0x00406240; 00423091 mov eax, dword ptr [esp + 0x10];
    00423095 add esp, 0xc; 00423098 ret (c3)

The decompiled body passed the address of a host local instead; it now allocates a
four-byte guest scratch word with scratch_alloc and reads the answer from guest memory.
"""
from __future__ import annotations

from tests.harness import u32

TABLE = 0x005369B8
STRIDE = 9 * 4
SPAN = 0x120
CASES = [0, 2, 7]


def test_ControlsMenu_GetKeyValue_returns_the_configured_key(h) -> None:
    assert h.emu.has_func("ControlsMenu_GetKeyValue"), "ControlsMenu_GetKeyValue left the active table"
    table = b"".join(u32(0x7000 + word) for word in range(SPAN // 4))
    for index in CASES:
        mem = {TABLE: table}
        result = h.check("ControlsMenu_GetKeyValue", [index], mem=mem, watch={TABLE: SPAN})
        assert result.status == "IDENTICAL", f"index={index}: {result.status}"
        expected = 0x7000 + (index * STRIDE) // 4
        assert result.eax == expected, f"index={index}: eax={result.eax:#x}, expected {expected:#x}"
