"""Dedicated differential test for SCameraControl_Create (US retail VA 0x00440D30).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00440D30: push esi
00440D31: call 0x443e80
00440D36: mov ecx, dword ptr [esp + 0xc]
00440D3A: mov esi, dword ptr [esp + 8]
00440D3E: and eax, 0xffff
00440D43: push ecx
00440D44: push esi
00440D45: mov eax, dword ptr [eax*4 + 0xa96ae0]
00440D4C: call eax
00440D4E: xor al, al
00440D50: mov byte ptr [esi + 0x2a0], al
00440D56: mov byte ptr [esi + 0x2a1], al
00440D5C: add esi, 0x2a4
00440D62: push esi
00440D63: call 0x4f1320
00440D68: add esp, 0xc
00440D6B: pop esi
00440D6C: ret 
```

The table handler is seeded with the real active recorder AppContext_SetActiveCallback (0048F180),
which records the argument(s) it receives. The fixture seeds the type getter globals,
the event globals and the task registry so the handler path is reached on both sides.
"""
from __future__ import annotations

import struct

TYPE_VALUE = 9
PARAM_EVENT = 3
DEACTIVATE_EVENT = 5
TYPE_GLOBALS = [5563236, 6022086, 5507452, 5490304, 5486860, 5539478]
TASK_REGISTRY = 0x00A71890
RECORDER = 0x0048f180
RECORDED_1 = 0x005C8BC4
RECORDED_2A = 0x005C8C18
RECORDED_2B = 0x005C8C1C
SENTINEL = 0x0badf00d


def _run_case(h):
    seen = {}

    def setup(harness):
        actor_bytes = bytearray(0x1000)
        struct.pack_into("<H", actor_bytes, 0x1C, TYPE_VALUE)
        actor = harness.alloc(bytes(actor_bytes))
        arg = harness.alloc(bytes(0x100))
        full_actor = bytearray(actor_bytes)
        struct.pack_into("<I", full_actor, 0, actor)
        harness.write(actor, bytes(full_actor))
        harness.write(TASK_REGISTRY, struct.pack("<I", actor))
        seen["actor"] = actor
        seen["arg"] = arg
        return [actor, arg]

    h.check(
        "SCameraControl_Create",
        setup=setup,
        mem={
            0x0054E364: struct.pack("<I", 9),
            0x005BE3C6: struct.pack("<I", 9),
            0x0054097C: struct.pack("<I", 9),
            0x0053C680: struct.pack("<I", 9),
            0x0053B90C: struct.pack("<I", 9),
            0x00548696: struct.pack("<I", 9),
            0x0054E0E5: struct.pack("<I", 3),
            0x0054DDAC: struct.pack("<I", 5),
            0x00A96B04: struct.pack("<I", 4780416),
            0x005C8C18: struct.pack("<I", 195948557),
            0x005C8C1C: struct.pack("<I", 195948557),
        },
        watch={0x005C8C18: 4, 0x005C8C1C: 4},
    )
    actor = seen["actor"]
    arg = seen["arg"]
    first = struct.unpack("<I", h.emu.read(RECORDED_2A, 4))[0]
    second = struct.unpack("<I", h.emu.read(RECORDED_2B, 4))[0]
    assert first == actor, f"handler arg1 must be the actor; got {first:#x}"
    assert second == arg, f"handler arg2 must be the argument; got {second:#x}"


def test_SCameraControl_Create(h) -> None:
    _run_case(h)
