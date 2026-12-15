import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

from tests.harness import harness  # noqa: E402


@pytest.fixture(scope="session")
def h():
    return harness()


def pytest_sessionfinish(session, exitstatus):
    import tests.harness as hm
    if hm._shared is not None:
        hm._shared.close()
