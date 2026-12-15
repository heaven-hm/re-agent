"""Regression tests for the src/ native bridge generator helpers."""
from __future__ import annotations

import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

try:
    import gen_src_bridge as bridge  # noqa: E402
except ModuleNotFoundError:  # capstone is only needed by the generator
    bridge = None


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestWrapGuestPointerCasts(unittest.TestCase):
    def test_nested_casts_are_both_wrapped(self) -> None:
        body = "  x = *(int32_t *)(*(int32_t *)(task + 0xd18) + 0x54);\n"
        out = bridge.wrap_guest_pointer_casts(body)
        self.assertEqual(out.count("igi_ptr((uintptr_t)("), 2, out)
        # The inner cast must be wrapped before being dereferenced.
        self.assertIn("((task + 0xd18))", out)

    def test_idempotent(self) -> None:
        body = "  x = *(int32_t *)(p + 4);\n"
        once = bridge.wrap_guest_pointer_casts(body)
        twice = bridge.wrap_guest_pointer_casts(once)
        self.assertEqual(once, twice)


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestIndirectCallDetection(unittest.TestCase):
    def test_deref_cast_inside_call_is_not_indirect(self) -> None:
        body = "  v = TaskType_IsA(*(uint16_t *)(intValue1 + 0x1c), type);\n"
        self.assertFalse(bridge.body_has_indirect_call(body))

    def test_plain_function_pointer_call_is_indirect(self) -> None:
        self.assertTrue(bridge.body_has_indirect_call("  (*enter)(aiState, valueA);\n"))

    def test_code_pointer_table_call_is_indirect(self) -> None:
        body = ("  (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180])"
                "(moveValue, arg);\n")
        self.assertTrue(bridge.body_has_indirect_call(body))

    def test_nested_dereference_is_not_indirect(self) -> None:
        body = "  v = (**(uint32_t **)(current + 0x28));\n"
        self.assertFalse(bridge.body_has_indirect_call(body))


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestParamUsedAsPointer(unittest.TestCase):
    def test_dereferenced_parameter_is_pointer(self) -> None:
        body = "intValue1 = *((int32_t *)igi_ptr((uintptr_t)((task + 0xd1c))));"
        self.assertTrue(bridge.param_used_as_pointer(body, "task"))
        self.assertFalse(bridge.param_used_as_pointer(body, "list"))


if __name__ == "__main__":
    unittest.main()
