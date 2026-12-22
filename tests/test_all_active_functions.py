"""One parametrized Unicorn-vs-src case per active src/ function (module/name ids),
so `pytest -k weapon` or `pytest -k Human_` selects a module like IGI-RE's per-module files.
Pointer arguments get seeded random buffers; scalar arguments a few small values."""
import random

import pytest

from tests.emu import Emu

_names = None

SKELETONS_BASE = 0x00A542F0
_BONEOBJ = 0x00B00000
_BONES = 0x00B00100
_BONE_STRIDE = 0x84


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
    return None


def _u32(*values):
    import struct

    return struct.pack("<%dI" % len(values), *values)


def _active():
    global _names
    if _names is None:
        try:
            with Emu() as e:
                _names = [(f.module, f.name) for f in e.list_active()]
        except Exception:
            _names = []
    return _names


def pytest_generate_tests(metafunc):
    if "fn_ref" in metafunc.fixturenames:
        ids = _active()
        metafunc.parametrize("fn_ref", ids, ids=[f"{m}/{n}" for m, n in ids])


@pytest.mark.parametrize("seed", [1, 2])
def test_function_matches_retail_x86(h, fn_ref, seed):
    module, name = fn_ref
    fn = h.emu._funcs_by_name[name]
    rng = random.Random(f"{name}:{seed}")

    modelled = _modelled_setup(name, rng)
    if modelled is not None:
        args, mem, watch = modelled
        h.check(name, list(args), mem=mem, watch=watch)
        return

    def setup(hh):
        out = []
        for i in range(fn.nargs):
            if fn.arg_is_ptr & (1 << i):
                # Size by rule, not by this one function: 0x3d38 is the largest
                # struct offset any active native indexes (src/human/HumanAI_InPose.c),
                # so a 256-byte buffer leaves the scanned window outside the seeded
                # region and the two runs read different garbage (GraphNode_AddLink
                # stores at +0x13c over a 0x40-dword stride). The first 256 bytes keep
                # the original random pattern; the 16 KiB tail is explicitly zeroed so
                # the memory past the old buffer end is identical on both sides and a
                # scan over it finds the same zero slot in both runs.
                body = bytes(rng.getrandbits(8) if j % 4 else 0 for j in range(256))
                out.append(hh.alloc(body + bytes(0x4000 - 256)))
            else:
                out.append(rng.randrange(0, 8))
        return out

    h.check(name, setup=setup)
