"""One parametrized Unicorn-vs-src case per active src/ function (module/name ids),
so `pytest -k weapon` or `pytest -k Human_` selects a module like IGI-RE's per-module files.
Pointer arguments get seeded random buffers; scalar arguments a few small values.

Calls whose generic input is not a terminating input are skipped here under the
`declared-non-terminating` vocabulary of tests/data/nonterminating_generic_sweep.json --
the same registry and the same marker the harness uses, so a skip of this kind is
counted in one bucket wherever it happens. Every such call is re-proven non-terminating by
tests/test_nonterminating_generic_sweep.py; see tests/generic_sweep.py."""
import random
from pathlib import Path

import pytest

from tests import declared_non_terminating
from tests.emu import Emu
from tests.generic_sweep import blocked_pairs, recorded_blocked_pairs, seed_arguments
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ENTRY_POINT_REGISTER = Path(__file__).resolve().parent.parent / "tools" / "entry_point_natives.txt"

_names = None

SKELETONS_BASE = 0x00A542F0
_BONEOBJ = 0x00B00000
_BONES = 0x00B00100
_BONE_STRIDE = 0x84

# Globals that hold a pointer (US retail addresses, src/us_guest_types.h), and the guest
# structures the global-accessor seeds place behind them.
_US_FLOW_PTR_ADDR = 0x00567C8C
_US_GAME_PTR_ADDR = 0x0057BABC
_US_LEVEL_PTR_ADDR = 0x00A758A4
_US_LEVEL_FLOW_PTR_ADDR = 0x00BC2360
_FLOW_STRUCT = 0x00B20000
_GAME_STRUCT = 0x00B21000
_LEVEL_STRUCT = 0x00B22000
_LEVEL_FLOW_STRUCT = 0x00B23000


def _modelled_setup(name, rng):
    """Per-function modelled fixtures for natives the random sweep cannot drive.

    A generated random buffer is not a valid object graph: these natives read a
    pointer field and walk the structure behind it, so arbitrary bytes send them
    into unmapped memory and the case degenerates into a src crash (SIGBUS) rather
    than a comparison. Each entry returns (args, mem, watch) using guest addresses
    only, so both the C11 body and the oracle see the identical seeded structures.
    """
    # BoneObj_GetEvents: this models the object graph so the case stops crashing,
    # NOT as evidence. Measured: with every blend pointer zero the loop body never
    # runs, so an empty C11 body passes too. The store/blend path needs the
    # BlendNode branch layout and the indirect code pointer at BlendNode+0x14,
    # which are not recovered yet - recorded in docs/NATIVE_COVERAGE_BLOCKED.md.
    if name == "BoneObj_GetEvents":
        count = 2
        bones = bytearray(_BONE_STRIDE * (count + 1))
        mem = {
            SKELETONS_BASE: _u32(count) + _u32(0) + _u32(0),
            _BONEOBJ: _u32(0) + _u32(0) + _u32(_BONES),
            _BONES: bytes(bones),
        }
        return (0x00B10000, _BONEOBJ), mem, {_BONES: len(bones)}
    # QTaskList_Remove: the generic case passes a random scalar as the task, so
    # retail takes the not-found branch into Error_Show and never returns (measured:
    # diff_fault signal_14, a watchdog rather than a comparison). This seeds a real
    # QTaskList {count +0x0, max +0x4, items +0x8 ..} and asks for an entry that is
    # present, so both sides take the found path. 0x30 spans count, max and eight
    # item slots, the width the recovered body indexes.
    if name == "QTaskList_Remove":
        entries = (0x11, 0x22, 0x33)
        items = entries + (0xC0FFEE00,) * (8 - len(entries))
        mem = {0x00B00000: _u32(len(entries)) + _u32(8) + _u32(*items)}
        return (0x00B00000, entries[1]), mem, {0x00B00000: 0x30}
    # The six below were triaged as fixture gaps, not body defects: every one of them
    # faults (signal_10) on the generic input because it dereferences a pointer the
    # generic fixture never maps, and every one compares IDENTICAL once the structure
    # it reads is seeded. The seeded values are deliberately non-zero and distinct, so
    # a body that returns a constant instead of the field cannot pass.
    #
    # List_Remove: three nodes of {next +0x0, prev +0x4} with the middle one removed, so
    # prev->next and next->prev are *different* fields of *different* nodes. A two-node
    # ring where next == prev for the removed node survives an address mutation (both
    # writes land in the same place), which is why the fixture keeps three distinct nodes.
    if name == "List_Remove":
        c, a, b = 0x00C05000, 0x00C05100, 0x00C05200
        mem = {
            a: _u32(b) + _u32(c),
            b: _u32(b) + _u32(a),
            c: _u32(a) + _u32(c),
        }
        return (a,), mem, {a: 8, b: 8, c: 8}
    # GameScreen_GetView: returns GuestGameScreen.view at +0x24 (us_guest_types.h).
    if name == "GameScreen_GetView":
        screen = 0x00C00200
        mem = {screen: bytes(0x24) + _u32(0x5EED1234)}
        return (screen,), mem, {}
    # Human_IsDead: returns GuestHuman.dead at +0xCF5, so the object spans 0xCF8 bytes.
    if name == "Human_IsDead":
        human = 0x00C00400
        mem = {human: bytes(0xCF5) + b"\x01" + bytes(2)}
        return (human,), mem, {}
    # ModelLod_GetTexAnimCount: GuestModelLod.mesh at +0x0C -> GuestMesh.animCount at +0x10.
    if name == "ModelLod_GetTexAnimCount":
        lod, mesh = 0x00C02000, 0x00C02100
        mem = {lod: bytes(0x0C) + _u32(mesh), mesh: bytes(0x10) + _u32(7)}
        return (lod,), mem, {}
    # PlayerXPHit: takes no argument; it reads the global at 0x0057BABC and dereferences
    # +0xE1 of the object it points at, so both the global and that byte are seeded.
    if name == "PlayerXPHit":
        blob = 0x00C03000
        mem = {0x0057BABC: _u32(blob), blob: bytes(0xE1) + b"\x01" + bytes(0x1F)}
        return (), mem, {}
    # PtrList_Add: GuestPtrList {count +0x08, capacity +0x0C, items +0x14}; appending one
    # item must bump the count and write the item, both of which the watch covers.
    if name == "PtrList_Add":
        ptr_list, data = 0x00C04000, 0x00C04100
        mem = {
            ptr_list: bytes(8) + _u32(0) + _u32(4) + bytes(4) + _u32(0) * 4,
            data: bytes(0x10),
        }
        return (ptr_list, data), mem, {ptr_list: 0x24}
    # Sprite_Width / Sprite_Advance (render): GuestSprite {frames +0x08, nframes +0x14} and
    # GuestSpriteFrame {w +0x0C, h +0x0E, advance +0x10}. nframes selects frame 1, whose
    # fields are distinct from frame 0's, so a body reading the wrong index or the wrong
    # field cannot pass.
    if name in ("Sprite_Width", "Sprite_Advance"):
        import struct

        frames, sprite = 0x00C06000, 0x00C06100
        blob = bytearray(0x40)
        struct.pack_into("<H", blob, 0x0C, 0x1234)   # frame 0 .w
        struct.pack_into("<H", blob, 0x0E, 0xAAAA)   # frame 0 .h
        struct.pack_into("<H", blob, 0x10, 5)        # frame 0 .advance
        struct.pack_into("<H", blob, 0x2C, 0x2345)   # frame 1 .w
        struct.pack_into("<H", blob, 0x2E, 0xBBBB)   # frame 1 .h
        struct.pack_into("<H", blob, 0x30, 9)        # frame 1 .advance
        mem = {
            frames: bytes(blob),
            sprite: bytes(8) + _u32(frames) + bytes(8) + _u16(1) + bytes(2),
        }
        return (sprite,), mem, {}
    # The store-style natives below write two different fields of a visited object, so
    # every candidate field is seeded with a *different* sentinel. A fixture that leaves
    # both zero cannot tell a store to the wrong field from a store to the right one, and
    # the address mutation stays green (this is what held these two back in the previous
    # batch). Where two fields would have to hold the same value for the native to behave,
    # the fixture cannot distinguish them and needs a different shape rather than a pass.
    if name in ("Terminal_Use", "Terminal_SetHacked"):
        terminal, blob = 0x00C0A000, 0x00C0A200
        mem = {
            0x00BC2360: _u32(blob),
            blob: bytes(0x68) + _u32(0x3333) + bytes(0x14),
            terminal: bytes(0x238) + bytes(1) + b"\x00" + bytes(2)
            + _u32(0x1111)  # use_tick sentinel
            + bytes(4)
            + _u32(0x2222)  # hack_tick sentinel
            + bytes(4),
        }
        return (terminal,), mem, {terminal: 0x248}
    # Switch_Press: GuestSwitch {isPressed +0x1C4, isLastPressed +0x1C5, pressTick +0x1C8}
    # from GuestLevelFlow.nTick +0x68, with eDifficulty holding a different value.
    if name == "Switch_Press":
        switch_obj, flow = 0x00C0C000, 0x00C0B200
        mem = {
            0x00BC2360: _u32(flow),
            flow: bytes(0x64) + _u32(0x0BAD) + _u32(0xBEEF),
            switch_obj: bytes(0x1C4) + bytes(2) + bytes(2) + _u32(0x1111) + bytes(0x5B),
        }
        return (switch_obj,), mem, {switch_obj: 0x228}
    # Viewport_GetCurrentCamera: returns GuestViewport.camera at +0x50 of the object in the
    # global at 0x00A5EC68. Readback: the returned pointer is the camera the fixture seeded.
    if name == "Viewport_GetCurrentCamera":
        viewport, camera = 0x00C20000, 0x00C20100
        mem = {
            0x00A5EC68: _u32(viewport),
            viewport: bytes(0x50) + _u32(camera) + bytes(0x40),
        }
        return (), mem, {}
    # Direct3D_RemoveCallback: walks the list whose head is at *param2 ({next +0x0, key +0x4})
    # and unlinks the entry whose key matches. Two entries with different keys, so unlinking
    # the wrong one leaves the head unchanged; the watch covers the slot and both nodes.
    if name == "Direct3D_RemoveCallback":
        slot, first, second = 0x00C21000, 0x00C21100, 0x00C21200
        mem = {
            slot: _u32(first),
            first: _u32(second) + _u32(7),
            second: _u32(0) + _u32(9),
        }
        return (7, slot), mem, {slot: 4, first: 8, second: 8}
    # Direct3D_RemoveRestoreCallback: forwards (key, &ring) to Direct3D_RemoveCallback with
    # the restore ring at 0x005CA120. The key matches the head node, so the head slot moves
    # to the second node; forwarding the wrong key or the wrong ring leaves it unchanged.
    if name == "Direct3D_RemoveRestoreCallback":
        head_slot, first, second = 0x005CA120, 0x00C30000, 0x00C30100
        mem = {
            head_slot: _u32(first),
            first: _u32(second) + _u32(0x1234),
            second: _u32(0) + _u32(0x5678),
        }
        return (0x1234,), mem, {head_slot: 4, first: 8}
    # Display_RemoveFrameCallback: the same forwarding to the frame ring at 0x00BCAE00, with
    # its own key, so the two wrappers cannot be satisfied by the other's ring.
    if name == "Display_RemoveFrameCallback":
        head_slot, first, second = 0x00BCAE00, 0x00C30200, 0x00C30300
        mem = {
            head_slot: _u32(first),
            first: _u32(second) + _u32(0x2345),
            second: _u32(0) + _u32(0x6789),
        }
        return (0x2345,), mem, {head_slot: 4, first: 8}
    # Display_RemoveSetModeCallback: the set-mode ring at 0x00BCADEC, third distinct key.
    if name == "Display_RemoveSetModeCallback":
        head_slot, first, second = 0x00BCADEC, 0x00C30400, 0x00C30500
        mem = {
            head_slot: _u32(first),
            first: _u32(second) + _u32(0x3456),
            second: _u32(0) + _u32(0x789A),
        }
        return (0x3456,), mem, {head_slot: 4, first: 8}
    # BoneMagicObj_IsOther: two exits, and the seed picks which one. The pointer comparison
    # against *(+4) is false by construction, so the seed decides whether object+0x118 matches:
    # equal writes 0 and returns 0 (0x00531CC3: xor eax,eax), not-equal writes 1 and returns 1
    # (0x00531CBB: mov eax,1). Both exits are now compared, not just the one that matched.
    if name == "BoneMagicObj_IsOther":
        bone, args = 0x00C32000, 0x00C32100
        match = 0x1111 if rng.random() < 0.5 else 0x9999
        mem = {
            bone: bytes(0x118) + _u32(match) + bytes(0x8),
            args: _u32(0xDEADBEEF) + _u32(0x1111) + bytes(0x8),
        }
        return (bone, args), mem, {args: 0x10, bone + 0x118: 4}
    # StatusMessage_Create: initialises a large message object -- a VarString at +0x60 plus
    # constants at +0xB0, +0x1C8 (0xfffe7960), +0x1CC (0xffffffff), +0x1D8 (0x40000000) and
    # byte flags throughout. Every field is seeded with a sentinel first, so a wrong offset or
    # a wrong constant changes a watched byte.
    if name == "StatusMessage_Create":
        obj = 0x00C33000
        blob = bytearray(b"\xcc" * 0x1DC)
        for off in (0x60, 0xB0, 0x1C8, 0x1CC, 0x1D0, 0x1D8):
            blob[off:off + 4] = _u32(0xAAAAAAAA)
        mem = {obj: bytes(blob)}
        return (obj,), mem, {obj: 0x1DC}
    # Sprite_SetFixed: GuestSpriteFrame is 0x24 bytes, so with nframes = 1 the body ORs
    # FRAME_FIXED (0x10000) into frame[1].flags at frames+0x28. The offset was read off a
    # byte-level before/after probe of both executions, not assumed: the first fixture
    # watched +0x24, compared IDENTICAL, and never saw the write.
    if name == "Sprite_SetFixed":
        import struct

        frames, sprite = 0x00C10000, 0x00C10100
        blob = bytearray(0x60)
        struct.pack_into("<H", blob, 0x0C, 0x1234)   # frame 0 .w
        struct.pack_into("<H", blob, 0x30, 0x2345)   # frame 1 .w (0x24 + 0x0C)
        mem = {
            frames: bytes(blob),
            sprite: bytes(8) + _u32(frames) + bytes(8) + _u16(1) + bytes(2),
        }
        return (sprite, 1), mem, {frames: 0x60}
    # OffscreenBuffer_DeAllocPalette: GuestPalette.slot at +0x04 selects a byte in the slot
    # array at US_PALETTE_SLOTS_BASE; the body clears it. Two neighbouring slot bytes are
    # seeded differently (0xFF and 0x01) so writing the wrong slot changes a watched byte.
    if name == "OffscreenBuffer_DeAllocPalette":
        palette, slot_no = 0x00C11000, 3
        base = 0x00A7CEC8
        mem = {
            palette: bytes(4) + _u32(slot_no),
            base + slot_no - 2: b"\xFF",
            base + slot_no - 1: b"\x01",
            base + slot_no: b"\x7F",
        }
        return (palette,), mem, {base + slot_no - 2: 3}
    # Lexer_LineText: returns the guest pointer at (*(lexer) + 4), i.e. two hops. lexer+4 and
    # lexer+8 hold pointers to two *different* strings, so reading the wrong hop changes the
    # returned pointer rather than returning the same one.
    if name == "Lexer_LineText":
        lexer, inner, first, second = 0x00C14000, 0x00C14100, 0x00C14200, 0x00C14210
        mem = {
            lexer: _u32(inner),
            inner: _u32(0) + _u32(first) + _u32(second),
            first: b"the line\x00",
            second: b"other\x00",
        }
        return (lexer,), mem, {}
    # Chunk_Find: GuestChunk {id +0x00, size +0x04, align +0x08, next +0x0C}; the first
    # chunk matches, so the body returns its address rather than walking the chain.
    if name == "Chunk_Find":
        first, second = 0x00C09000, 0x00C09100
        mem = {
            first: _u32(0x1111) + _u32(0x20) + _u32(1) + _u32(second) + _u32(0),
            second: _u32(0x2222) + _u32(0x20) + _u32(1) + _u32(0) + _u32(0),
        }
        return (first, 0x1111), mem, {}
    # Direct3D_ResetLists: each of the four `globalData_...` names is a *pointer-valued*
    # global (the macro reads g_mem+addr), so the body stores 0xffffffff at base+4 of the
    # pointer each one holds. Every base is distinct and its +0 and +4 words are seeded, so
    # a write to the wrong ring, or a write to the pointer slot instead of through it, is
    # visible.
    if name == "Direct3D_ResetLists":
        bases = [0x00C2A000, 0x00C2A100, 0x00C2A200, 0x00C2A300]
        mem = {}
        for i, (slot, base) in enumerate(zip((0x00BCAD7C, 0x00BCADAC, 0x00BCADC4, 0x00BCADE8), bases)):
            mem[slot] = _u32(base)
            mem[base] = _u32(0x2000 + i) + _u32(0x3000 + i) + _u32(0x4000 + i)
        watch = {base: 8 for base in bases}
        return (), mem, watch
    # GlobalLightKeyframe_Delete: the holder pointer is read at keyframe+0x14 and 0xff7fffff
    # (a float bit pattern, not -0.0) is stored at that holder's +0x194.
    if name == "GlobalLightKeyframe_Delete":
        keyframe, holder = 0x00C22000, 0x00C22100
        mem = {
            keyframe: bytes(0x14) + _u32(holder) + bytes(0x8),
            holder: bytes(0x194) + _u32(0x12345678) + bytes(0x4),
        }
        return (keyframe,), mem, {holder + 0x194: 4}
    # TransparencyList_Start: the frame record is the dword at node+0x0C, and the four
    # globals at 0x00A84620 are combinations of that record's +0x6C..+0x78 fields. Each
    # field is a different sentinel so a wrong offset changes a watched dword:
    # 0x20 = 0x20+0x30, 0x24 = 0x30 + 0x2*8, 0x2c = frame+0x70, 0x30 = frame+0x6C.
    if name == "TransparencyList_Start":
        node, frame = 0x00C28000, 0x00C28200
        mem = {
            node: bytes(0xC) + _u32(frame) + bytes(0x8),
            frame: bytes(0x6C) + _u32(0x2) + _u32(0x10) + _u32(0x20) + _u32(0x30),
        }
        return (node,), mem, {0x00A84620: 0x14}
    # Qvm_PushAddress: decrements sp and tsp, writes QVM_ADDRESS (5) to types[tsp] and the
    # value to stack[sp]. Both stacks are seeded with sentinels at the slots the body should
    # not touch, so an off-by-one in either index changes a watched dword.
    if name == "Qvm_PushAddress":
        qvm, stack, types = 0x00C29000, 0x00C29100, 0x00C29200
        mem = {
            qvm: bytes(4) + _u32(0x400) + _u32(0x400) + _u32(0x400) + _u32(0)
                 + _u32(0x14) + _u32(3) + _u32(2) + _u32(0)
                 + _u32(stack) + _u32(types) + bytes(0x10),
            stack: _u32(0x11111111) + _u32(0x22222222) + _u32(0x33333333),
            types: _u32(0x44444444) + _u32(0x55555555) + _u32(0x66666666),
        }
        return (qvm, 0x0CAFE), mem, {stack: 0xC, types: 0xC, qvm + 0x18: 8}
    # RenderQueue_Add: 0x00BCABE4 holds the ring base, so the node takes the previous head
    # at base+queue*0xc and then becomes that head. The stride and the order are separate
    # watched dwords, so a mutation of either changes one of them.
    if name == "RenderQueue_Add":
        queue, base, node, old_head = 2, 0x00C23000, 0x00C23100, 0x00C23200
        head_slot = base + queue * 0xC
        mem = {
            0x00BCABE4: _u32(base),
            head_slot: _u32(old_head),
            node: _u32(0x11111111),
        }
        return (queue, node), mem, {head_slot: 4, node: 4}
    # Param32_Copy: writes the dword at *uintPtr through the caller's pointer-to-pointer.
    # The slot holds the target, so a mutation that stores into the slot rather than through
    # it leaves the target's sentinel in place and changes a watched slot.
    if name == "Param32_Copy":
        source, slot, target = 0x00C24000, 0x00C24100, 0x00C24200
        mem = {source: _u32(0xA5A5A5A5), slot: _u32(target), target: _u32(0x11111111)}
        return (source, slot), mem, {target: 4, slot: 4}
    # ParamBool8_Copy: an 8-bit store into the dword at *(*dst). The three bytes after it
    # are seeded non-zero, so a 32-bit-store mutant passes a naive readback and fails the
    # watched window.
    if name == "ParamBool8_Copy":
        field, slot, target = 0x00C25000, 0x00C25100, 0x00C25200
        mem = {
            field: bytes([0x5A]) + _u32(0xAAAAAAAA),
            slot: _u32(target),
            target: _u32(0x11111111),
        }
        return (field, slot), mem, {target: 4}
    # ModelLod_SetTexAnimFrame: lod->mesh (+0x0C), mesh->anims (+0x14), then a dword at
    # anims + 4 + index*0x14. index 2 lands on 0x2C with 0x28 and 0x30 seeded differently,
    # so an index-scale or stride mutation changes a neighbouring watched dword.
    if name == "ModelLod_SetTexAnimFrame":
        lod, mesh, anims = 0x00C2B000, 0x00C2B100, 0x00C2B200
        mem = {
            lod: bytes(0xC) + _u32(mesh) + bytes(0xC),
            mesh: bytes(0x14) + _u32(anims) + bytes(0x8),
            anims: bytes(0x28) + _u32(0x11111111) + _u32(0x22222222) + _u32(0x33333333) + bytes(0x4),
        }
        return (lod, 2, 0xC0FFEE), mem, {anims + 0x28: 0x10}
    # HitZone_ClearHit: param2 is a slot holding a pointer to an object whose +0x20 is another
    # pointer; the body clears +0x4C, +0x50 and +0x58 through it. Three distinct sentinels so
    # clearing the wrong offset, or only some of them, shows up in the watch.
    if name == "HitZone_ClearHit":
        task, slot, outer, inner = 0x00C2C000, 0x00C2C100, 0x00C2C200, 0x00C2C300
        mem = {
            task: _u32(0x12345678),
            slot: _u32(outer),
            outer: bytes(0x20) + _u32(inner) + bytes(0x8),
            inner: bytes(0x4C) + _u32(0x1111) + _u32(0x2222) + _u32(0x3333) + _u32(0x4444) + bytes(0x20),
        }
        return (task, slot), mem, {inner + 0x4C: 0x10}
    # SlideBar_SetRange: five stores into the slide bar -- +0x20, +0x24, +0x2C, +0x248 from the
    # arguments, and +0xAC computed from two handles reached through +0x98 and +0x9C. Every
    # target is a different sentinel before the call, so a wrong offset changes a watched dword.
    if name == "SlideBar_SetRange":
        bar, low, high = 0x00C2D000, 0x00C2D100, 0x00C2D200
        blob = bytearray(0x24C)
        for off, val in ((0x20, 0x0A0A0A0A), (0x24, 0x0B0B0B0B), (0x2C, 0x0C0C0C0C),
                         (0x98, low), (0x9C, high), (0xAC, 0x0D0D0D0D), (0x248, 0x0E0E0E0E)):
            blob[off:off + 4] = _u32(val)
        mem = {
            bar: bytes(blob),
            low: bytes(0x2C) + _u32(0x5) + bytes(0x4),
            high: bytes(0x2C) + _u32(0x9) + bytes(0x4),
        }
        return (bar, 0x111, 0x222, 0x333, 0x40, 0x7), mem, {bar + 0x20: 0x10, bar + 0xAC: 4, bar + 0x248: 4}
    # Param32_Paste: writes the dword at *source into the caller's buffer. The slot holds the
    # source address and the buffer is a separate watched object, so a mutation that copies
    # the slot instead of through it changes the buffer's sentinel.
    if name == "Param32_Paste":
        sink, slot, source = 0x00C2E100, 0x00C2E200, 0x00C2E300
        mem = {sink: _u32(0x11111111), slot: _u32(source), source: _u32(0xA5A5A5A5)}
        return (sink, slot), mem, {sink: 4, slot: 4}
    # AIEvent_GetCurrent: 0x005BDA60 holds a base pointer, the base holds the current event
    # pointer, and the mask collapses to 0xffffffff only when the event's own first dword is
    # non-zero. Both levels are seeded: base -> event, and event's first field non-zero, so
    # the returned pointer is the seeded event and not the base, and not zero.
    if name == "AIEvent_GetCurrent":
        base, event = 0x00C2E400, 0x00C2E500
        mem = {0x005BDA60: _u32(base), base: _u32(event), event: _u32(0x12345678) + bytes(0x4)}
        return (), mem, {}

    # Global accessors. Each body fetches one global that holds a pointer, then reads or
    # writes a single field of the structure behind it. The generic input leaves that
    # global at zero, so `igi_ptr(0)` faults before any comparison happens (measured:
    # signal_10, the SIGBUS family these cases were triaged into). The seed writes the
    # global and exactly the field offset the body reads, and nothing else: the offsets
    # come from the recovered layouts in src/us_guest_types.h, not from a plausible struct.
    # Every seeded value is non-zero and distinct from the others, so a body that returns a
    # constant instead of the field cannot pass.
    if name in ("Flow_GetFps", "Flow_GetRenders", "Flow_GetScreen", "Flow_SetRequest"):
        # GuestFlow: screen +0x20, request +0x2C, renders +0x38, fps +0x3C
        flow = _FLOW_STRUCT
        mem = {
            _US_FLOW_PTR_ADDR: _u32(flow),
            flow + 0x20: _u32(0x00B2C000),
            flow + 0x2C: _u32(0x0000C0DE),
            flow + 0x38: _u32(0x00001234),
            flow + 0x3C: _u32(0x0000007A),
        }
        if name == "Flow_SetRequest":
            # writes request at +0x2C; the seeded value above is the difference a body that
            # skips the store leaves behind.
            return (0x2B,), mem, {}
        return (), mem, {}
    if name in ("Game_GetWorld", "Game_IsPaused"):
        # GuestGame: world +0x20, paused +0xE0
        game = _GAME_STRUCT
        mem = {
            _US_GAME_PTR_ADDR: _u32(game),
            game + 0x20: _u32(0x00B24000),
            game + 0xE0: bytes((1, 0, 0, 0)),
        }
        return (), mem, {}
    if name == "Level_GetTick":
        # GuestLevel: tick +0x28
        level = _LEVEL_STRUCT
        return (), {_US_LEVEL_PTR_ADDR: _u32(level), level + 0x28: _u32(0x0BADF00D)}, {}
    if name == "LevelFlow_IsComplete":
        # GuestLevelFlow: isComplete +0x60
        level_flow = _LEVEL_FLOW_STRUCT
        mem = {_US_LEVEL_FLOW_PTR_ADDR: _u32(level_flow), level_flow + 0x60: bytes((1, 0, 0, 0))}
        return (), mem, {}
    return None


def _u32(*values):
    import struct

    return struct.pack("<%dI" % len(values), *values)


def _u16(*values):
    import struct

    return struct.pack("<%dH" % len(values), *values)


def _active():
    global _names
    if _names is None:
        try:
            with Emu() as e:
                _names = [(f.module, f.name) for f in e.list_active()]
        except Exception:
            _names = []
    return _names


def _entry_point_names():
    """Symbols registered in tools/entry_point_natives.txt.

    These natives cannot be called in isolation -- a process entry point runs only under the
    loader -- and the sweep must not call them: `AppMain_WinMain` takes the shared difftest
    process down with it (igi1 exits rc=1 with empty stderr, measured 2026-12-23), so one
    registered native turns every later case in the session into a BrokenPipeError and the
    whole run reads as thousands of failures. The register is the wrong place to compare them
    from, by design.
    """
    names = set()
    for line in ENTRY_POINT_REGISTER.read_text(encoding="utf-8").splitlines():
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        columns = line.split("\t")
        if len(columns) >= 2:
            names.add(columns[1].strip())
    return names


def pytest_generate_tests(metafunc):
    if "fn_ref" in metafunc.fixturenames:
        ids = _active()
        metafunc.parametrize("fn_ref", ids, ids=[f"{m}/{n}" for m, n in ids])


@pytest.mark.parametrize("seed", [1, 2])
def test_function_matches_retail_x86(h, fn_ref, seed):
    module, name = fn_ref
    fn = h.emu._funcs_by_name[name]
    rng = random.Random(f"{name}:{seed}")

    if name in _entry_point_names():
        pytest.skip(
            f"{name} is registered in tools/entry_point_natives.txt: it cannot be called in "
            f"isolation, so this sweep cannot compare it -- and calling it kills the shared "
            f"difftest process, which turns every later case in the session into a failure. "
            f"Not a pass, not a comparison."
        )

    modelled = _modelled_setup(name, rng)
    if modelled is not None:
        args, mem, watch = modelled
        # The record declares which seeds do not return; a seed it does not name is a
        # comparison the sweep must actually make, so the function-level skip is off here.
        h.check(name, list(args), mem=mem, watch=watch, unrecorded_input_ok=True)
        return

    blocked = blocked_pairs().get(name)
    if blocked and seed in blocked:
        backed = ("a BLOCKED record covers it" if name in recorded_blocked_pairs()
                  else "its own targeted differential test backs it")
        pytest.skip(
            f"{declared_non_terminating.SKIP_PREFIX}: {name} seed {seed} does not return on this "
            f"generic input, so nothing was compared here and the case is NOT verified by the "
            f"sweep; {backed}. Record: tests/data/nonterminating_generic_sweep.json, proven live "
            f"by tests/test_nonterminating_generic_sweep.py"
        )

    # seed_arguments builds the same vector the non-termination proof uses, so the two
    # cannot disagree about which input is meant. Sizing by rule rather than per
    # function is deliberate: 0x3d38 is the largest struct offset any active native
    # indexes (src/human/HumanAI_InPose.c), and the zeroed tail keeps the scanned
    # window past the old 256-byte seed identical on both sides.
    h.check(name, setup=lambda hh: seed_arguments(fn, seed, hh.alloc), unrecorded_input_ok=True)
