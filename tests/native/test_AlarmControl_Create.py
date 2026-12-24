"""Dedicated differential test for AlarmControl_Create (US retail VA 0x00440840).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00440840: push esi
00440841: call 0x443e80
00440846: mov ecx, dword ptr [esp + 0xc]
0044084A: mov esi, dword ptr [esp + 8]
0044084E: and eax, 0xffff
00440853: push ecx
00440854: push esi
00440855: mov eax, dword ptr [eax*4 + 0xa96ae0]
0044085C: call eax
0044085E: lea edx, [esi + 0x2ac]
00440864: xor al, al
00440866: push edx
00440867: mov byte ptr [esi + 0x2a0], al
0044086D: mov byte ptr [esi + 0x2a1], al
00440873: mov byte ptr [esi + 0x2a2], al
00440879: mov dword ptr [esi + 0x2a4], 0xffffd8f0
00440883: mov byte ptr [esi + 0x2a8], al
00440889: call 0x4f1320
0044088E: add esi, 0x2fc
00440894: push esi
00440895: call 0x4f1320
0044089A: add esp, 0x10
0044089D: pop esi
0044089E: ret 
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
        "AlarmControl_Create",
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


def test_AlarmControl_Create(h) -> None:
    _run_case(h)
