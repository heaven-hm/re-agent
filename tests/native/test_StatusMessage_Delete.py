"""Dedicated differential test for StatusMessage_Delete (US retail VA 0x004856D0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
004856D0: push esi
004856D1: mov esi, dword ptr [esp + 8]
004856D5: push esi
004856D6: call 0x4f1050
004856DB: add esp, 4
004856DE: test eax, eax
004856E0: jl 0x485706
004856E2: call 0x4f1220
004856E7: lea eax, [eax + eax*2]
004856EA: xor ecx, ecx
004856EC: mov cx, word ptr [esi + 0x1c]
004856F0: shl eax, 7
004856F3: add eax, ecx
004856F5: mov eax, dword ptr [eax*4 + 0xa96ae0]
004856FC: test eax, eax
004856FE: je 0x485706
00485700: push esi
00485701: call eax
00485703: add esp, 4
00485706: lea edx, [esi + 0x60]
00485709: push edx
0048570A: call 0x4f1340
0048570F: mov eax, dword ptr [esi + 0xb0]
00485715: add esp, 4
00485718: test eax, eax
0048571A: je 0x48572f
0048571C: push eax
0048571D: call 0x4b0d10
00485722: add esp, 4
00485725: mov dword ptr [esi + 0xb0], 0
0048572F: pop esi
00485730: ret 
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
        "StatusMessage_Delete",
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


def test_StatusMessage_Delete(h) -> None:
    _run_case(h)
