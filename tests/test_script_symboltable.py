"""Script symbol hash (0x4C0480). SymbolTable_Find/Lookup are not active src/ hooks
(Lookup was rejected from the native set), so only the hash is differential-tested."""
import pytest

from tests.harness import cstr
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


@pytest.mark.parametrize("name", [b"", b"a", b"abc", b"HelloWorld", b"x" * 40])
@pytest.mark.parametrize("count", [1, 7, 31, 4096])
def test_hash(h, name, count):
    h.check("SymbolTable_Hash", setup=lambda hh: [hh.alloc(cstr(name)), count])
