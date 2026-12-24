"""Dedicated differential test for InputBox_Delete (US retail VA 0x0041D330).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
0041D330: push esi
0041D331: mov esi, dword ptr [esp + 8]
0041D335: mov eax, dword ptr [esi + 0x19c]
0041D33B: test eax, eax
0041D33D: je 0x41d352
0041D33F: push eax
0041D340: call 0x4b6f30
0041D345: add esp, 4
0041D348: mov dword ptr [esi + 0x19c], 0
0041D352: lea eax, [esi + 0xa4]
0041D358: push eax
0041D359: call 0x4f1340
0041D35E: lea ecx, [esi + 0xf4]
0041D364: push ecx
0041D365: call 0x4f1340
0041D36A: lea edx, [esi + 0x144]
0041D370: push edx
0041D371: call 0x4f1340
0041D376: call 0x4f1220
0041D37B: lea eax, [eax + eax*2]
0041D37E: xor ecx, ecx
0041D380: mov cx, word ptr [esi + 0x1c]
0041D384: push esi
0041D385: shl eax, 7
0041D388: add eax, ecx
0041D38A: mov eax, dword ptr [eax*4 + 0xa96ae0]
0041D391: call eax
0041D393: add esp, 0x10
0041D396: pop esi
0041D397: ret 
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
        "InputBox_Delete",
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


def test_InputBox_Delete(h) -> None:
    _run_case(h)
