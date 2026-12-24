"""Dedicated differential test for Siren_Create (US retail VA 0x004492A0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
004492A0: push ebx
004492A1: push esi
004492A2: call 0x481340
004492A7: mov ecx, dword ptr [esp + 0x10]
004492AB: mov esi, dword ptr [esp + 0xc]
004492AF: and eax, 0xffff
004492B4: push ecx
004492B5: push esi
004492B6: mov eax, dword ptr [eax*4 + 0xa96ae0]
004492BD: call eax
004492BF: push 0x53c854
004492C4: push 4
004492C6: xor ebx, ebx
004492C8: push 5
004492CA: push ebx
004492CB: push 0x3f800000
004492D0: push 0x3f000000
004492D5: push 0x3f000000
004492DA: push 0x3f800000
004492DF: push esi
004492E0: call 0x481360
004492E5: mov byte ptr [esi + 0x2d0], bl
004492EB: mov byte ptr [esi + 0x2d1], bl
004492F1: mov byte ptr [esi + 0x2d2], bl
004492F7: mov byte ptr [esi + 0x238], bl
004492FD: mov byte ptr [esi + 0x258], bl
00449303: mov dword ptr [esi + 0x2c8], ebx
00449309: mov dword ptr [esi + 0x2cc], ebx
0044930F: add esi, 0x278
00449315: push esi
00449316: call 0x4f1320
0044931B: add esp, 0x30
0044931E: pop esi
0044931F: pop ebx
00449320: ret 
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
        "Siren_Create",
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


def test_Siren_Create(h) -> None:
    _run_case(h)
