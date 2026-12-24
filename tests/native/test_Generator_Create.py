"""Dedicated differential test for Generator_Create (US retail VA 0x0043B490).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
0043B490: push ebx
0043B491: push esi
0043B492: call 0x481340
0043B497: mov ecx, dword ptr [esp + 0x10]
0043B49B: mov esi, dword ptr [esp + 0xc]
0043B49F: and eax, 0xffff
0043B4A4: push ecx
0043B4A5: push esi
0043B4A6: mov eax, dword ptr [eax*4 + 0xa96ae0]
0043B4AD: call eax
0043B4AF: lea edx, [esi + 0x240]
0043B4B5: xor ebx, ebx
0043B4B7: push edx
0043B4B8: mov dword ptr [esi + 0x238], ebx
0043B4BE: mov byte ptr [esi + 0x23c], bl
0043B4C4: mov byte ptr [esi + 0x23d], bl
0043B4CA: call 0x4f1320
0043B4CF: add esp, 0xc
0043B4D2: mov byte ptr [esi + 0x290], bl
0043B4D8: mov byte ptr [esi + 0x2a0], bl
0043B4DE: mov dword ptr [esi + 0x2b0], 0x41200000
0043B4E8: mov byte ptr [esi + 0x2b4], 1
0043B4EF: mov dword ptr [esi + 0x2b8], 0xffffffff
0043B4F9: pop esi
0043B4FA: pop ebx
0043B4FB: ret 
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
        "Generator_Create",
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


def test_Generator_Create(h) -> None:
    _run_case(h)
