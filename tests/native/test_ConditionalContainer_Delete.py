"""Dedicated differential test for ConditionalContainer_Delete (US retail VA 0x00487730).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00487730: push esi
00487731: mov esi, dword ptr [esp + 8]
00487735: push esi
00487736: call 0x4f1050
0048773B: add esp, 4
0048773E: test eax, eax
00487740: jl 0x487766
00487742: call 0x4f1220
00487747: lea eax, [eax + eax*2]
0048774A: xor ecx, ecx
0048774C: mov cx, word ptr [esi + 0x1c]
00487750: shl eax, 7
00487753: add eax, ecx
00487755: mov eax, dword ptr [eax*4 + 0xa96ae0]
0048775C: test eax, eax
0048775E: je 0x487766
00487760: push esi
00487761: call eax
00487763: add esp, 4
00487766: lea edx, [esi + 0x20]
00487769: push edx
0048776A: call 0x4f1340
0048776F: lea eax, [esi + 0x70]
00487772: push eax
00487773: call 0x4f1340
00487778: add esi, 0xc0
0048777E: push esi
0048777F: call 0x4f1340
00487784: add esp, 0xc
00487787: pop esi
00487788: ret 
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
        "ConditionalContainer_Delete",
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


def test_ConditionalContainer_Delete(h) -> None:
    _run_case(h)
