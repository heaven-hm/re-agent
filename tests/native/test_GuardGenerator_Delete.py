"""Dedicated differential test for GuardGenerator_Delete (US retail VA 0x004880F0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
004880F0: push esi
004880F1: mov esi, dword ptr [esp + 8]
004880F5: push esi
004880F6: call 0x488140
004880FB: push esi
004880FC: call 0x4f1050
00488101: add esp, 8
00488104: test eax, eax
00488106: jl 0x48812c
00488108: call 0x4f1220
0048810D: lea eax, [eax + eax*2]
00488110: xor ecx, ecx
00488112: mov cx, word ptr [esi + 0x1c]
00488116: shl eax, 7
00488119: add eax, ecx
0048811B: mov eax, dword ptr [eax*4 + 0xa96ae0]
00488122: test eax, eax
00488124: je 0x48812c
00488126: push esi
00488127: call eax
00488129: add esp, 4
0048812C: add esi, 0x20
0048812F: push esi
00488130: call 0x4f1340
00488135: add esp, 4
00488138: pop esi
00488139: ret 
```

The table handler is seeded with the real active recorder AppContext_SethWnd (0048F0E0),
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
RECORDER = 0x0048f0e0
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
        "GuardGenerator_Delete",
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
            0x00A98904: struct.pack("<I", 4780256),
            0x005C8BC4: struct.pack("<I", 195948557),
        },
        watch={0x005C8BC4: 4},
    )
    actor = seen["actor"]
    arg = seen["arg"]
    seen_value = struct.unpack("<I", h.emu.read(RECORDED_1, 4))[0]
    assert seen_value == actor, f"handler must receive the actor; got {seen_value:#x}"


def test_GuardGenerator_Delete(h) -> None:
    _run_case(h)
