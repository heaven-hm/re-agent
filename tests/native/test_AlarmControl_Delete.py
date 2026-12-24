"""Dedicated differential test for AlarmControl_Delete (US retail VA 0x00440970).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00440970: push esi
00440971: call 0x443e80
00440976: mov esi, dword ptr [esp + 8]
0044097A: and eax, 0xffff
0044097F: push esi
00440980: mov eax, dword ptr [eax*4 + 0xa976e0]
00440987: call eax
00440989: push esi
0044098A: call 0x4f1050
0044098F: add esp, 8
00440992: test eax, eax
00440994: jl 0x4409ba
00440996: call 0x4f1220
0044099B: lea eax, [eax + eax*2]
0044099E: xor ecx, ecx
004409A0: mov cx, word ptr [esi + 0x1c]
004409A4: shl eax, 7
004409A7: add eax, ecx
004409A9: mov eax, dword ptr [eax*4 + 0xa96ae0]
004409B0: test eax, eax
004409B2: je 0x4409ba
004409B4: push esi
004409B5: call eax
004409B7: add esp, 4
004409BA: lea edx, [esi + 0x2ac]
004409C0: push edx
004409C1: call 0x4f1340
004409C6: add esi, 0x2fc
004409CC: push esi
004409CD: call 0x4f1340
004409D2: add esp, 8
004409D5: pop esi
004409D6: ret 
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
        "AlarmControl_Delete",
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
            0x00A97704: struct.pack("<I", 4780256),
            0x00A98904: struct.pack("<I", 4780256),
            0x005C8BC4: struct.pack("<I", 195948557),
        },
        watch={0x005C8BC4: 4},
    )
    actor = seen["actor"]
    arg = seen["arg"]
    seen_value = struct.unpack("<I", h.emu.read(RECORDED_1, 4))[0]
    assert seen_value == actor, f"handler must receive the actor; got {seen_value:#x}"


def test_AlarmControl_Delete(h) -> None:
    _run_case(h)
