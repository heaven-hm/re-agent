"""One parametrized Unicorn-vs-src case per active src/ function (module/name ids),
so `pytest -k weapon` or `pytest -k Human_` selects a module like IGI-RE's per-module files.
Pointer arguments get seeded random buffers; scalar arguments a few small values."""
import random

import pytest

from tests.emu import Emu

_names = None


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

    def setup(hh):
        out = []
        for i in range(fn.nargs):
            if fn.arg_is_ptr & (1 << i):
                # 1 KiB, not 256 bytes: a function may write past the first 256 bytes of a
                # pointer argument (GraphNode_AddLink stores at +0x13c), and bytes the
                # fixture never seeds are not guaranteed to match between the C11 run and
                # the oracle, which makes an out-of-region effect look like a defect.
                out.append(hh.alloc(bytes(rng.getrandbits(8) if j % 4 else 0 for j in range(0x400))))
            else:
                out.append(rng.randrange(0, 8))
        return out

    h.check(name, setup=setup)
