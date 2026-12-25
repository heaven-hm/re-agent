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


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestSourceBodySafetyRules(unittest.TestCase):
    ROW = {"gate": "PASS", "verification": "callgraph", "signature": "uint32_t f(int32_t task)"}
    RET = "uint32_t"
    PARAMS = [("int32_t", "task")]

    def check(self, body: str, reason: str):
        ev = {}
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, ev)
        self.assertFalse(ok, body)
        self.assertEqual(got, reason)
        return ev

    def test_guest_pointer_wrapper_with_multiline_cast_is_allowed(self) -> None:
        body = "{\n  int32_t v;\n  v = *((int32_t *)igi_ptr(\n      (uintptr_t)(task + 0x14)\n  ));\n  return v;\n}"
        ev = {}
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, ev)
        self.assertTrue(ok, got)

    def test_pointer_local_must_use_explicit_adapter(self) -> None:
        ev = self.check("{\n  int32_t *p;\n  p = task + 4;\n  return 0;\n}", "implicit-int-to-ptr-assign")
        self.assertIn("local", ev)

    def test_pointer_local_with_adapter_is_allowed(self) -> None:
        body = "{\n  int32_t *p;\n  p = (int32_t *)igi_ptr((uintptr_t)(task + 4));\n  return *p;\n}"
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_multi_level_pointer_is_rejected(self) -> None:
        ev = self.check("{\n  return **((int32_t **)igi_ptr((uintptr_t)task));\n}", "multi-level-ptr")
        self.assertTrue(ev)

    def test_store_through_pointer_to_pointer_cast_is_rejected(self) -> None:
        """List_AddHead: an 8-byte host-pointer store into a 4-byte guest slot."""
        body = (
            "{\n  int32_t *list;\n  int32_t *node;\n"
            "  list = (int32_t *)igi_ptr((uintptr_t)task);\n"
            "  node = (int32_t *)igi_ptr((uintptr_t)(task + 8));\n"
            "  *((int32_t **)igi_ptr((uintptr_t)((*list + 4)))) = node;\n"
            "  return 0;\n}"
        )
        ev = self.check(body, "guest-store-width")
        self.assertIn("int32_t **", ev.get("expression", ""))

    def test_store_through_double_deref_pointer_cast_is_rejected(self) -> None:
        body = "{\n  **((uint32_t **)igi_ptr((uintptr_t)(task + 8))) = task;\n  return 0;\n}"
        ev = self.check(body, "guest-store-width")
        self.assertTrue(ev.get("expression"))

    def test_a_comment_naming_a_function_is_not_taking_its_address(self) -> None:
        """A body that documents a call was rejected as a function-pointer taker.

        The token scan read the raw body, so `call TaskEvent_Free` in a comment made the
        native leave the active set silently. Comments and strings are not code.
        """
        body = (
            "{\n"
            "  /* retail is `call QTaskList_Remove`; this body does the same */\n"
            '  const char *note = "QTaskList_Remove is documented here";\n'
            "  (void)note;\n"
            "  return 0;\n}"
        )
        self.assertIsNone(bridge.takes_function_pointer(body, {"QTaskList_Remove"}))

    def test_a_comment_naming_a_float_is_not_using_one(self) -> None:
        """A body that documents a float was refused at uses-float-double.

        The token scan read the raw body, so the word `double` in a comment (or in a
        string) was enough to reject a body that neither declares nor stores one. Only
        code may be scanned, which is what `clean_body` is for.
        """
        body = (
            "{\n"
            "  /* retail keeps this in a double; our body stores the integer word */\n"
            '  const char *note = "double precision is not used here";\n'
            "  globalData_00548370 = task;\n"
            "  (void)note;\n"
            "  return 0;\n}"
        )
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_a_float_in_code_is_still_rejected(self) -> None:
        body = "{\n  float scale;\n  scale = (float)task;\n  globalData_00548370 = (uint32_t)scale;\n  return 0;\n}"
        self.check(body, "uses-float-double")

    def test_a_double_store_in_code_is_still_rejected(self) -> None:
        body = "{\n  *(double *)igi_ptr((uintptr_t)(task + 8)) = 1.0;\n  return 0;\n}"
        self.check(body, "uses-float-double")

    def test_a_bare_function_name_in_code_is_still_rejected(self) -> None:
        body = "{\n  result[0] = QTaskList_Remove;\n  return 0;\n}"
        self.assertEqual(bridge.takes_function_pointer(body, {"QTaskList_Remove"}), "QTaskList_Remove")

    def test_a_direct_call_is_not_taking_an_address(self) -> None:
        body = "{\n  QTaskList_Remove(list);\n  return 0;\n}"
        self.assertIsNone(bridge.takes_function_pointer(body, {"QTaskList_Remove"}))

    def test_read_through_pointer_to_pointer_cast_is_rejected(self) -> None:
        """The read-side twin: an 8-byte host-pointer read out of a 4-byte guest slot.

        `multi-level-ptr` cannot catch this because `_POINTER_CAST` strips the `**` cast
        before it looks for a nested dereference, which is why the rule is its own.
        """
        body = "{\n  uint32_t v;\n  v = *(uint32_t **)igi_ptr((uintptr_t)(task + 0x18));\n  return v;\n}"
        ev = self.check(body, "guest-read-width")
        self.assertIn("igi_ptr", ev.get("expression", ""))

    def test_read_through_redundant_paren_pointer_to_pointer_cast_is_rejected(self) -> None:
        """The form the decompiler emits: `*( (T **)igi_ptr(x) )`."""
        body = "{\n  int32_t node;\n  node = *((int32_t **)igi_ptr((uintptr_t)task));\n  return node;\n}"
        self.check(body, "guest-read-width")

    def test_read_through_pointer_to_pointer_cast_of_guest_addr_is_rejected(self) -> None:
        body = "{\n  uint32_t v;\n  v = *(uint32_t **)guest_addr((uintptr_t)task);\n  return v;\n}"
        self.check(body, "guest-read-width")

    def test_four_byte_guest_read_through_pointer_cast_is_allowed(self) -> None:
        body = "{\n  uint32_t v;\n  v = *(uint32_t *)igi_ptr((uintptr_t)(task + 0x18));\n  return v;\n}"
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_guest_arithmetic_then_translate_is_allowed(self) -> None:
        body = (
            "{\n  uint32_t *p;\n  uint32_t v;\n"
            "  p = (uint32_t *)igi_ptr((uintptr_t)(task + 4 * 3));\n  v = *p;\n  return v;\n}"
        )
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_vtable_call_through_guest_slot_is_not_this_rule(self) -> None:
        """A pointer-to-pointer cast over an expression that merely mentions a guest slot.

        `(**(CodePointer **)((*(uint32_t *)igi_ptr(g)) + 0x18))()` reads a host function
        pointer out of a guest slot on purpose, so the rule is scoped to a cast applied
        directly to `igi_ptr(...)`. Asserted on the detector, because a whole body of this
        shape is rejected by other rules (multi-level-ptr, uses-CodePointer) first.
        """
        body = "v = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)task)) + 0x18))();"
        self.assertIsNone(bridge.body_reads_through_pointer_to_pointer(body))

    def test_four_byte_store_through_pointer_cast_is_allowed(self) -> None:
        body = "{\n  *((int32_t *)igi_ptr((uintptr_t)(task + 4))) = (int32_t)task;\n  return 0;\n}"
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_eight_byte_scalar_store_is_allowed(self) -> None:
        body = "{\n  *((int64_t *)igi_ptr((uintptr_t)(task + 8))) = 5;\n  return 0;\n}"
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_array_store_of_a_guest_word_is_allowed(self) -> None:
        body = "{\n  ((int32_t *)igi_ptr((uintptr_t)(task)))[1] = (int32_t)task;\n  return 0;\n}"
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_real_list_bodies_store_the_guest_word(self) -> None:
        """The list bodies now store the 4 bytes retail writes, not a host pointer.

        Retail (0x004AF910) uses `mov dword ptr [ecx+4], eax` / `mov dword ptr
        [eax], ecx`; the decompiled bodies assigned through an `int32_t **` cast,
        which writes a full host pointer over a 4-byte guest slot. The narrowed form
        stores a 32-bit guest address, so the detector no longer flags the real
        bodies. The positive side of the rule stays covered by the synthetic cases
        above (`guest-store-width`).
        """
        for rel in ("src/list/List_AddHead.c", "src/list/List_AddTail.c", "src/list/List_InsertBefore.c"):
            text = (ROOT / rel).read_text()
            hit = bridge.body_stores_through_pointer_cast(text)
            self.assertIsNone(hit, rel)

    def test_correct_four_byte_store_forms_are_not_flagged(self) -> None:
        for body in (
            "  *((int32_t *)igi_ptr((uintptr_t)((position + 4)))) = (int32_t)node;\n",
            "  *((uint32_t **)igi_ptr((uintptr_t)(x))) != 0;\n",
            "  intValue1 = **((int32_t **)igi_ptr((uintptr_t)(x)));\n",
        ):
            self.assertIsNone(bridge.body_stores_through_pointer_cast(body), body)

    def test_host_width_type_is_rejected(self) -> None:
        ev = self.check("{\n  size_t n;\n  n = 4;\n  return (uint32_t)n;\n}", "host-width-type")
        self.assertEqual(ev.get("token"), "size_t")

    def test_raw_uintptr_t_outside_adapter_is_rejected(self) -> None:
        ev = self.check("{\n  uintptr_t a;\n  a = (uintptr_t)task;\n  return 0;\n}", "host-width-type")
        self.assertEqual(ev.get("token"), "uintptr_t")

    def test_indirect_call_is_rejected(self) -> None:
        ev = self.check("{\n  (*fn)(task);\n  return 0;\n}", "indirect-call")
        self.assertTrue(ev)

    def test_untyped_global_arithmetic_is_rejected(self) -> None:
        ev = self.check("{\n  return (uint32_t)(&globalData_00541658)[task];\n}", "untyped-global-arith")
        self.assertEqual(ev.get("symbol"), "globalData_00541658")

    def test_host_stack_address_is_rejected(self) -> None:
        ev = self.check("{\n  int32_t localVar_4;\n  return use(&localVar_4);\n}", "takes-host-stack-addr")
        self.assertIn("expression", ev)

    def test_float_is_rejected(self) -> None:
        ev = self.check("{\n  float f;\n  return 0;\n}", "uses-float-double")
        self.assertEqual(ev.get("token"), "float")


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestGuestCodePointerModel(unittest.TestCase):
    """`igi_guest_function("Name")` is the guest code-pointer constructor.

    It returns a recovered function's 32-bit retail address and is called through
    `igi_call_guest`. The literal must name a recovered symbol, so a typo cannot
    silently store 0 in a callback slot; everything else about function-pointer use
    stays refused.
    """

    ROW = {"gate": "PASS", "verification": "callgraph", "signature": "void f(int32_t task)"}
    RET = "void"
    PARAMS = [("int32_t", "task")]
    SYMBOLS = {"AIIdle_Update", "HumanPlayer_WeaponIdleRun"}

    def test_a_known_symbol_name_is_allowed(self) -> None:
        body = (
            '{\n  *(uint32_t *)(task + 0x18) = igi_guest_function("AIIdle_Update");\n'
            "  return;\n}"
        )
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, {}, known_symbols=self.SYMBOLS
        )
        self.assertTrue(ok, got)

    def test_an_unknown_symbol_name_is_rejected(self) -> None:
        body = '{\n  *(uint32_t *)(task + 0x18) = igi_guest_function("Not_A_Function");\n  return;\n}'
        ev = {}
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, ev, known_symbols=self.SYMBOLS
        )
        self.assertFalse(ok, body)
        self.assertEqual(got, "unknown-guest-function")
        self.assertEqual(ev.get("expression"), "Not_A_Function")

    def test_a_non_literal_argument_is_rejected(self) -> None:
        body = (
            '{\n  const char *name = "AIIdle_Update";\n'
            "  *(uint32_t *)(task + 0x18) = igi_guest_function(name);\n  return;\n}"
        )
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, {}, known_symbols=self.SYMBOLS
        )
        self.assertFalse(ok, body)
        self.assertEqual(got, "unknown-guest-function")

    def test_the_call_side_goes_through_igi_call_guest(self) -> None:
        body = (
            "{\n  uint32_t enter = igi_guest_code_pointer(task + 0x18);\n"
            "  if (enter != 0u) {\n"
            "    uint32_t arguments[2] = { (uint32_t)task, 0u };\n"
            "    (void)igi_call_guest(enter, 2u, arguments);\n"
            "  }\n"
            "  return;\n}"
        )
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, {}, known_symbols=self.SYMBOLS
        )
        self.assertTrue(ok, got)

    def test_a_raw_indirect_call_is_still_rejected(self) -> None:
        body = "{\n  (*enter)(task);\n  return;\n}"
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, {}, known_symbols=self.SYMBOLS
        )
        self.assertFalse(ok, body)
        self.assertEqual(got, "indirect-call")

    def test_the_code_pointer_type_is_still_rejected(self) -> None:
        body = "{\n  CodePointer * enter;\n  return;\n}"
        ok, got = bridge.src_body_is_safe(
            self.ROW, self.RET, self.PARAMS, body, {}, known_symbols=self.SYMBOLS
        )
        self.assertFalse(ok, body)
        self.assertEqual(got, "uses-CodePointer")


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestNarrowParamWaiver(unittest.TestCase):
    """The narrow-stack-param waiver requires a matching narrow C parameter."""

    def test_signed_byte_parameter_matches_movsx(self) -> None:
        self.assertTrue(bridge.narrow_param_read_is_safe([("char", "c")], 4, 1, "movsx"))
        self.assertTrue(bridge.narrow_param_read_is_safe(
            [("int32_t", "v"), ("int8_t", "c")], 8, 1, "movsx"))

    def test_unsigned_byte_parameter_matches_movzx(self) -> None:
        self.assertTrue(bridge.narrow_param_read_is_safe([("uint8_t", "c")], 4, 1, "movzx"))

    def test_signedness_must_match(self) -> None:
        self.assertFalse(bridge.narrow_param_read_is_safe([("uint8_t", "c")], 4, 1, "movsx"))
        self.assertFalse(bridge.narrow_param_read_is_safe([("char", "c")], 4, 1, "movzx"))

    def test_wide_or_pointer_parameter_does_not_match(self) -> None:
        self.assertFalse(bridge.narrow_param_read_is_safe([("int32_t", "v")], 4, 1, "movsx"))
        self.assertFalse(bridge.narrow_param_read_is_safe([("char *", "p")], 4, 1, "movsx"))

    def test_width_must_match(self) -> None:
        self.assertFalse(bridge.narrow_param_read_is_safe([("int16_t", "v")], 4, 1, "movsx"))
        self.assertTrue(bridge.narrow_param_read_is_safe([("int16_t", "v")], 4, 2, "movsx"))

    def test_slot_must_have_a_parameter(self) -> None:
        self.assertFalse(bridge.narrow_param_read_is_safe([("char", "c")], 8, 1, "movsx"))
        self.assertFalse(bridge.narrow_param_read_is_safe([], 4, 1, "movsx"))


try:
    import generate_sources as source_gen  # noqa: E402
except ModuleNotFoundError:
    source_gen = None


@unittest.skipIf(source_gen is None, "generate_sources dependencies not installed")
class TestStackFramePseudoLocals(unittest.TestCase):
    def test_uint32_array_becomes_guest_scratch_pointer(self) -> None:
        body = (
            "void f(void)\n{\n  uint32_t stackBytes_18 [2];\n"
            "  uint32_t * word;\n  stackBytes_18[0] = 7;\n"
            "  word = stackBytes_18;\n  g(stackBytes_18, word);\n}\n"
        )
        out = source_gen.rewrite_stack_frame_pseudo_locals(body)
        self.assertIn("uint32_t * stackBytes_18 = igi_guest_ptr(scratch_alloc(8u, 4u));", out)
        self.assertNotIn("stackBytes_18 [2]", out)

    def test_uint8_array_uses_its_byte_count(self) -> None:
        body = (
            "void f(void)\n{\n  uint8_t stackBytes_c0 [64];\n"
            "  fill((char *)(uintptr_t)(stackBytes_c0));\n}\n"
        )
        out = source_gen.rewrite_stack_frame_pseudo_locals(body)
        self.assertIn("uint8_t * stackBytes_c0 = igi_guest_ptr(scratch_alloc(64u, 4u));", out)
        self.assertTrue(source_gen.stack_frame_pseudo_use_is_safe(out, "stackBytes_c0"))

    def test_recovered_field_offset_use_is_left_alone(self) -> None:
        for use in (
            "g(stackBytes_18 + 4);",
            "g(&stackBytes_18);",
            "n = sizeof stackBytes_18;",
            "n = (LONG)stackBytes_18;",
        ):
            body = (
                "void f(void)\n{\n  uint32_t stackBytes_18 [2];\n"
                f"  {use}\n}}\n"
            )
            out = source_gen.rewrite_stack_frame_pseudo_locals(body)
            self.assertEqual(out, body, use)
            self.assertFalse(
                source_gen.stack_frame_pseudo_use_is_safe(body, "stackBytes_18"), use
            )


@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestFloatParameterMarshalling(unittest.TestCase):
    ROW = {"gate": "PASS", "verification": "callgraph",
           "signature": "void f(void * boneObj, int intValue, float floatValue)"}
    RET = "void"
    PARAMS = [("void *", "boneObj"), ("int", "intValue"), ("float", "floatValue")]

    def check(self, body: str, reason: str):
        ev = {}
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, ev)
        self.assertFalse(ok, body)
        self.assertEqual(got, reason)
        return ev

    def test_scalar_float_and_double_parameters_are_accepted(self) -> None:
        for ctype in ("float", "double", "const float", "volatile double"):
            self.assertTrue(bridge.is_safe_param_ctype(ctype), ctype)
        for ctype in ("long double",):
            self.assertFalse(bridge.is_safe_param_ctype(ctype), ctype)

    def test_a_float_return_type_is_still_rejected(self) -> None:
        ok, got = bridge.src_body_is_safe(
            self.ROW, "float", self.PARAMS, "{\n  return 0;\n}", {}
        )
        self.assertFalse(ok)
        self.assertEqual(got, "unsafe-ret-type")

    def test_a_body_that_stores_the_slot_bits_is_accepted(self) -> None:
        body = (
            "{\n"
            "  union { __typeof__(floatValue) value; uint32_t bits; } time;\n"
            "  time.value = floatValue;\n"
            "  *((uint32_t *)igi_ptr((uintptr_t)(boneObj + 0x2c))) = time.bits;\n"
            "  return;\n}"
        )
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

    def test_a_body_that_converts_its_float_parameter_to_an_integer_is_rejected(self) -> None:
        """The decompiler's `(uint32_t)(floatValue)` loses the IEEE slot bits.

        Retail stores the bits the caller passed; a recovered body that converts the
        value to an integer is a misdecompilation the marshalling rule does not honour.
        """
        body = (
            "{\n"
            "  uint32_t time = (uint32_t)(floatValue);\n"
            "  *((uint32_t *)igi_ptr((uintptr_t)(boneObj + 0x2c))) = time;\n"
            "  return;\n}"
        )
        ev = self.check(body, "float-param-converted-to-int")
        self.assertEqual(ev.get("detail"), "floatValue")

    def test_an_integer_parameter_cast_is_not_this_rule(self) -> None:
        body = (
            "{\n"
            "  uint32_t track = (uint32_t)(intValue);\n"
            "  *((uint32_t *)igi_ptr((uintptr_t)(boneObj + 0x8))) = track;\n"
            "  return;\n}"
        )
        ok, got = bridge.src_body_is_safe(self.ROW, self.RET, self.PARAMS, body, {})
        self.assertTrue(ok, got)

@unittest.skipIf(bridge is None, "gen_src_bridge dependencies (capstone) not installed")
class TestDroppedIgnoredCallArguments(unittest.TestCase):
    SIGS = {"Game_GetWorld": (0x00416920, "uint32_t", [], None)}

    def test_pure_trailing_arguments_are_dropped(self) -> None:
        body = "  world = Game_GetWorld(localVar, 3);\n"
        self.assertEqual(
            bridge.drop_ignored_call_args(body, self.SIGS),
            "  world = Game_GetWorld();\n",
        )

    def test_an_argument_with_an_effect_is_kept(self) -> None:
        body = "  world = Game_GetWorld(Human_GetList(), 1);\n"
        self.assertEqual(bridge.drop_ignored_call_args(body, self.SIGS), body)

    def test_a_callee_that_declares_the_arguments_keeps_them(self) -> None:
        sigs = {"Task_New": (0x004012A0, "int32_t", [("void *", "parent"), ("int", "type")], None)}
        body = "  task = Task_New(parent, type);\n"
        self.assertEqual(bridge.drop_ignored_call_args(body, sigs), body)

    def test_a_multiline_argument_list_keeps_a_valid_call(self) -> None:
        sigs = {"Game_DataSymbolLoad": (0x004A53B3, "void",
                                       [("void *", "path"), ("void *", "fmt"), ("void *", "name")], None)}
        body = "  Game_DataSymbolLoad(buffer, format_string, name,\n                     extra_res);\n"
        self.assertEqual(
            bridge.drop_ignored_call_args(body, sigs),
            "  Game_DataSymbolLoad(buffer, format_string, name);\n",
        )

    def test_a_callee_that_ignores_its_trailing_parameter_is_padded(self) -> None:
        sigs = {"TaskType_New": (0x00401900, "uint32_t",
                                [("uint32_t", "name"), ("uint32_t", "size"), ("uint32_t", "parent"),
                                 ("int32_t", "pool_count"), ("uint32_t", "reserved")],
                                "src/qtask/TaskType_New.c")}
        body = "  type = TaskType_New(name, 0x68, parent, 0);\n"
        self.assertEqual(
            bridge.drop_ignored_call_args(body, sigs),
            "  type = TaskType_New(name, 0x68, parent, 0, 0);\n",
        )

    def test_a_callee_that_reads_its_trailing_parameter_is_left_alone(self) -> None:
        sigs = {"Graph_GetNode": (0x004F9720, "void *",
                                  [("void *", "graph"), ("int", "intValue")], "src/graph/Graph_GetNode.c")}
        body = "  node = Graph_GetNode(graph);\n"
        self.assertEqual(bridge.drop_ignored_call_args(body, sigs), body)

    def test_the_drop_is_refused_unless_the_caller_is_registered(self) -> None:
        body = "  world = Game_GetWorld(localVar);\n"
        self.assertEqual(
            bridge.drop_ignored_call_args(body, self.SIGS, False), body
        )


if __name__ == "__main__":
    unittest.main()
