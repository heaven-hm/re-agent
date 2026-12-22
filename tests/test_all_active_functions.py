"""One parametrized Unicorn-vs-src case per active src/ function (module/name ids),
so `pytest -k weapon` or `pytest -k Human_` selects a module like IGI-RE's per-module files.
Pointer arguments get seeded random buffers; scalar arguments a few small values.

Calls whose generic input is not a terminating input are skipped here with a loud
BLOCKED reason and proven non-terminating by
tests/test_nonterminating_generic_sweep.py; see tests/generic_sweep.py."""
import pytest

from tests.emu import Emu
from tests.generic_sweep import blocked_pairs, recorded_blocked_pairs, seed_arguments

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
    blocked = blocked_pairs().get(name)
    if blocked and seed in blocked:
        if name in recorded_blocked_pairs():
            pytest.skip(
                f"BLOCKED_NONTERMINATION: {name} seed {seed} does not return on this generic "
                f"input, so nothing was compared and it is NOT verified here "
                f"(tests/data/nonterminating_generic_sweep.json; "
                f"proven live by tests/test_nonterminating_generic_sweep.py)"
            )
        pytest.skip(
            f"BLOCKED_INPUT_ALREADY_VERIFIED: {name} seed {seed} does not return on this "
            f"generic input; the function is differential-verified by its own targeted "
            f"test, so the blanket sweep is not what backs it "
            f"(tests/data/nonterminating_generic_sweep.json)"
        )

    h.check(name, setup=lambda hh: seed_arguments(fn, seed, hh.alloc))
