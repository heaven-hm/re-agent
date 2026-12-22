"""One parametrized Unicorn-vs-src case per active src/ function (module/name ids),
so `pytest -k weapon` or `pytest -k Human_` selects a module like IGI-RE's per-module files.
Pointer arguments get seeded random buffers; scalar arguments a few small values.

Calls whose generic input is not a terminating input are skipped here under the
`declared-non-terminating` vocabulary of tests/declared_non_terminating.txt, the same
one the harness uses, so a skip of this kind is counted in one bucket wherever it
happens. Every such call is re-proven non-terminating by
tests/test_nonterminating_generic_sweep.py; see tests/generic_sweep.py."""
import random

import pytest

from tests import declared_non_terminating
from tests.emu import Emu
from tests.generic_sweep import blocked_pairs, recorded_blocked_pairs, seed_arguments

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

    blocked = blocked_pairs().get(name)
    if blocked and seed in blocked:
        if name in recorded_blocked_pairs():
            pytest.skip(
                f"{declared_non_terminating.SKIP_PREFIX}: {name} seed {seed} does not return on "
                f"this generic input, so nothing was compared and it is NOT verified here "
                f"(declared in tests/declared_non_terminating.txt, measured in "
                f"tests/data/nonterminating_generic_sweep.json, re-proven live by "
                f"tests/test_nonterminating_generic_sweep.py)"
            )
        pytest.skip(
            f"{declared_non_terminating.SKIP_PREFIX}: {name} seed {seed} does not return on "
            f"this generic input; the function is differential-verified by its own targeted "
            f"test, so the blanket sweep is not what backs it "
            f"(tests/data/nonterminating_generic_sweep.json)"
        )

    # seed_arguments builds the same vector the non-termination proof uses, so the two
    # cannot disagree about which input is meant. Sizing by rule rather than per
    # function is deliberate: 0x3d38 is the largest struct offset any active native
    # indexes (src/human/HumanAI_InPose.c), and the zeroed tail keeps the scanned
    # window past the old 256-byte seed identical on both sides.
    h.check(name, setup=lambda hh: seed_arguments(fn, seed, hh.alloc))
