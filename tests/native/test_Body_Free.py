"""Dedicated differential test for Body_Free (US retail VA 0x004EC630).

Source under test: src/human/Body_Free.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

When the matrix pointer at Body+0x54 is non-null, retail frees it through Mem_Free,
clears the pointer and then wipes 0x19 dwords from the start of the Body with rep stosd:

    004ec630 mov eax, dword ptr [esp + 4]; 004ec634 push edi; 004ec635 mov edi, eax;
    004ec637 cmp dword ptr [eax + 0x54], 0; 004ec63b je 0x4ec653;
    004ec63d mov ecx, dword ptr [edi + 0x54]; 004ec640 push ecx; 004ec641 call 0x4a6a00;
    004ec646 add esp, 4; 004ec649 xor eax, eax; 004ec64b mov dword ptr [edi + 0x54], eax;
    004ec64e mov ecx, 0x19; 004ec653 rep stosd; 004ec655 pop edi; 004ec656 ret
"""
from __future__ import annotations

from tests.fixtures.res_sprite import mem_block, link_mem_blocks
from tests.harness import u32

CRT_FREE = 0x004A6A50
MATRIX_POINTER = 0x54
BODY_WORDS = 0x19


def test_Body_Free_frees_the_matrix_and_wipes_the_body(h) -> None:
    assert h.emu.has_func("Body_Free"), "Body_Free left the active table"
    state: dict[str, int] = {}

    def setup(harness):
        body = harness.alloc(BODY_WORDS * 4)
        base, user = mem_block(harness, 0x40)
        link_mem_blocks(harness, [base])
        seeded = bytearray(b"\xcc" * (BODY_WORDS * 4))
        seeded[MATRIX_POINTER:MATRIX_POINTER + 4] = u32(user)
        harness.write(body, bytes(seeded))
        state.update(body=body, base=base)
        return (body,)

    result = h.check("Body_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(state["body"], BODY_WORDS * 4) == bytes(BODY_WORDS * 4)
    assert h.emu.calls(1) == [(CRT_FREE, [state["base"]])]


def test_Body_Free_leaves_a_body_without_a_matrix_untouched(h) -> None:
    assert h.emu.has_func("Body_Free"), "Body_Free left the active table"
    body = h.alloc(BODY_WORDS * 4)
    seeded = bytearray(b"\x77" * (BODY_WORDS * 4))
    seeded[MATRIX_POINTER:MATRIX_POINTER + 4] = u32(0)
    result = h.check("Body_Free", [body], mem={body: bytes(seeded)},
                     watch={body: BODY_WORDS * 4})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(body, BODY_WORDS * 4) == bytes(seeded)
