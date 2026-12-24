"""Regression tests for the IA-32 ABI classifier (tools/abi_analysis.py)."""
from __future__ import annotations

import struct
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tools" / "recomp"))

try:
    import capstone
    import abi_analysis as abi
    from analyze import Function, Insn
except ModuleNotFoundError:  # capstone is a generator/test dependency
    abi = None


def _call_rel(end_addr: int, target: int) -> bytes:
    return b"\xe8" + struct.pack("<i", target - end_addr)


@unittest.skipIf(abi is None, "capstone is not installed")
class TestAbiAnalysis(unittest.TestCase):
    @classmethod
    def setUpClass(cls) -> None:
        cls.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
        cls.md.detail = True

        class MiniAnalyzer:
            pass

        cls.an = MiniAnalyzer()
        cls.an.md = cls.md

    def make_fn(self, code_hex: str, entry: int = 0x1000, tail_calls=()):
        fn = Function(entry)
        for ci in self.md.disasm(bytes.fromhex(code_hex), entry):
            fn.insns[ci.address] = Insn(ci)
        fn.tail_calls = set(tail_calls)
        return fn

    def abi_result(self, code_hex: str):
        return abi.cdecl_clean_single(self.make_fn(code_hex), self.an)

    # ---- register arguments ----------------------------------------------
    def test_stack_only_function_is_accepted(self) -> None:
        self.assertEqual(self.abi_result("8b442404c3")[:2], (True, "ok"))

    def test_each_register_input_is_rejected(self) -> None:
        # test reg, reg; ret for each tracked register.
        cases = {
            "eax": "85c0c3",
            "ecx": "85c9c3",
            "edx": "85d2c3",
            "ebx": "85dbc3",
            "esi": "85f6c3",
            "edi": "85ffc3",
            "ebp": "85edc3",
        }
        for reg, code in cases.items():
            with self.subTest(reg=reg):
                ok, reason, ev = self.abi_result(code)
                self.assertFalse(ok)
                self.assertEqual(reason, f"reads-{reg}-input")
                self.assertEqual(ev["register"], reg)

    def test_local_definition_is_not_an_input(self) -> None:
        # mov ecx, 1; test ecx, ecx; ret
        self.assertEqual(self.abi_result("b90100000085c9c3")[:2], (True, "ok"))

    def test_xor_self_initialization_is_not_an_input(self) -> None:
        # xor ecx, ecx; test ecx, ecx; ret
        self.assertEqual(self.abi_result("31c985c9c3")[:2], (True, "ok"))

    def test_partial_register_read_is_detected(self) -> None:
        # mov al, 1; test eax, eax; ret  (upper lanes of eax are undefined)
        ok, reason, ev = self.abi_result("b00185c0c3")
        self.assertFalse(ok)
        self.assertEqual(reason, "reads-eax-input")
        self.assertTrue(ev["partial"])
        self.assertIn("missing_mask", ev)

    def test_defined_partial_register_is_accepted(self) -> None:
        # mov al, 1; movzx eax, al; ret
        self.assertEqual(self.abi_result("b0010fb6c0c3")[:2], (True, "ok"))

    def test_push_save_and_pop_restore_are_accepted(self) -> None:
        # push ebx; pop ebx; ret
        self.assertEqual(self.abi_result("535bc3")[:2], (True, "ok"))

    def test_use_of_saved_register_is_rejected(self) -> None:
        # push ebx; push esp? no: mov eax, ebx; ret
        ok, reason, _ = self.abi_result("89d8c3")
        self.assertFalse(ok)
        self.assertEqual(reason, "reads-ebx-input")

    def test_call_clobbers_volatile_registers(self) -> None:
        # call 0x2000; test ecx, ecx; ret  (ecx comes from the call, not the caller)
        code = _call_rel(0x1005, 0x2000) + b"\x85\xc9\xc3"
        self.assertEqual(self.abi_result(code.hex())[:2], (True, "ok"))

    def test_branch_join_requires_definition_on_all_paths(self) -> None:
        # xor eax,eax; je +5; mov ecx,1; test ecx,ecx; ret
        ok, reason, _ = self.abi_result("31c07405b90100000085c9c3")
        self.assertFalse(ok)
        self.assertEqual(reason, "reads-ecx-input")

    def test_loop_with_counter_defined_before_loop_is_accepted(self) -> None:
        # xor ecx,ecx; inc ecx; test ecx,ecx; jnz -6; ret
        self.assertEqual(self.abi_result("31c9ffc185c975fac3")[:2], (True, "ok"))

    def test_tail_call_is_rejected(self) -> None:
        fn = self.make_fn("e900000000", tail_calls={0x1000})
        ok, reason, _ = abi.sc_stack_abi(fn, self.an) if hasattr(abi, "sc_stack_abi") else abi.stack_abi_single(fn, self.an)
        self.assertFalse(ok)
        self.assertEqual(reason, "tail-call")

    # ---- tail-call exits ---------------------------------------------------
    def tail_exit_model(self):
        """call 0x1005; jmp 0x100A (the last instruction) with 0x100A a bare ret."""
        caller = self.make_fn("e800000000e900000000", 0x1000, tail_calls={0x1005})
        target = self.make_fn("c3", 0x100A)
        return abi.AbiModel({0x1000: caller, 0x100A: target}, self.an)

    def test_unregistered_tail_call_exit_is_refused(self) -> None:
        ok, reason, ev = self.tail_exit_model().stack_abi(0x1000)
        self.assertFalse(ok)
        self.assertEqual(reason, "tail-call")
        self.assertIn("tail_call_exit_natives.txt", ev["detail"])

    def test_registered_tail_call_exit_is_accepted(self) -> None:
        model = self.tail_exit_model()
        model.tail_call_exit_register[0x1000] = {
            "address": 0x1000, "symbol": "Probe", "retail_form": "probe", "differential": "probe",
            "where": "test",
        }
        ok, reason, _ = model.stack_abi(0x1000)
        self.assertTrue(ok, reason)
        self.assertIn(0x1000, model.tail_call_exit_used)

    def test_tail_call_exit_register_rows_are_well_formed(self) -> None:
        rows = abi.load_tail_call_exit_register()
        for address, row in rows.items():
            self.assertEqual(row["address"], address)
            self.assertTrue(row["symbol"])
            self.assertTrue(row["retail_form"])
            self.assertTrue(row["differential"])

    # ---- x87 ---------------------------------------------------------------
    def test_x87_unprefixed_and_prefixed(self) -> None:
        # fld1 (d9 e8) with no prefix, operand-size (66), rep (f3), and cs (2e)
        cases = ["d9e8c3", "66d9e8c3", "f3d9e8c3", "2edd0500000000c3"]
        for code in cases:
            with self.subTest(code=code):
                ok, reason, ev = self.abi_result(code)
                self.assertFalse(ok)
                self.assertEqual(reason, "uses-x87")
                self.assertIn("mnemonic", ev)

    # ---- stdcall / cdecl ---------------------------------------------------
    def test_ret_imm_is_stdcall(self) -> None:
        ok, reason, ev = self.abi_result("8b442404c20400")
        self.assertFalse(ok)
        self.assertEqual(reason, "stdcall-ret-imm")
        self.assertEqual(ev["imm"], 4)

    def test_plain_ret_is_cdecl(self) -> None:
        self.assertEqual(self.abi_result("8b442404c3")[:2], (True, "ok"))

    # ---- narrow stack reads ------------------------------------------------
    def test_narrow_parameter_reads_are_rejected(self) -> None:
        cases = [
            "8a442404c3",              # mov al, [esp+4]       (byte param)
            "660fb7442404c3",          # movzx eax, word [esp+4]
            "5589e58a4508c3",          # push ebp; mov ebp,esp; mov al,[ebp+8]
            "568a442408c3",            # push esi; mov al,[esp+8]
        ]
        for code in cases:
            with self.subTest(code=code):
                ok, reason, ev = self.abi_result(code)
                self.assertFalse(ok)
                self.assertEqual(reason, "narrow-stack-param")
                self.assertIn("size", ev)

    def test_narrow_local_reads_are_accepted(self) -> None:
        cases = [
            "83ec108a0424c3",          # sub esp,16; mov al,[esp]
            "5589e583ec108a45fcc3",    # ebp frame; mov al,[ebp-4]
        ]
        for code in cases:
            with self.subTest(code=code):
                self.assertEqual(self.abi_result(code)[:2], (True, "ok"))

    def test_immediate_mask_ignores_undefined_upper_bits(self) -> None:
        # mov edx, [esp+4]; mov cl, [edx]; test cl, cl; and ecx, 0xff; ret
        code = "8b5424048a0a84c981e1ff000000c3"
        self.assertEqual(self.abi_result(code)[:2], (True, "ok"))
        # mov edx, [esp+4]; test cl, cl; and ecx, 0xff; ret
        ok, reason, _ = self.abi_result("8b54240484c981e1ff000000c3")
        self.assertFalse(ok)
        self.assertEqual(reason, "reads-ecx-input")

    def test_sbb_self_does_not_read_old_register(self) -> None:
        # sbb eax, eax; ret -> result depends only on CF.
        self.assertEqual(self.abi_result("19c0c3")[:2], (True, "ok"))

    def test_or_with_all_ones_defines_register(self) -> None:
        # or edx, 0xffffffff; mov eax, edx; ret
        self.assertEqual(self.abi_result("83caff89d0c3")[:2], (True, "ok"))

    # ---- interprocedural ---------------------------------------------------
    def test_register_requirement_propagates_through_direct_callers(self) -> None:
        callee = self.make_fn("85c9c3", entry=0x2000)          # test ecx,ecx; ret
        caller_def = self.make_fn("b901000000" + _call_rel(0x100a, 0x2000).hex() + "c3", entry=0x1000)
        caller_bad = self.make_fn(_call_rel(0x1005, 0x2000).hex() + "c3", entry=0x1000)
        model = abi.AbiModel(
            {0x2000: callee, 0x1000: caller_def, 0x3000: caller_bad},
            self.an,
        )
        self.assertEqual(model.stack_abi(0x1000)[:2], (True, "ok"))
        ok, reason, ev = model.stack_abi(0x3000)
        self.assertFalse(ok)
        self.assertEqual(reason, "reads-ecx-input")
        self.assertTrue(ev.get("from_call"))

    def test_call_site_stack_evidence_is_recorded(self) -> None:
        callee = self.make_fn("c3", entry=0x2000)
        caller = self.make_fn("6a0150" + _call_rel(0x1008, 0x2000).hex() + "83c408c3", entry=0x1000)
        caller_plan, _ = abi.analyze_single(caller, self.an)
        sites = abi.call_site_stack_evidence(caller_plan, self.an)
        self.assertEqual(len(sites), 1)
        site = next(iter(sites.values()))
        self.assertEqual(site["target"], "0x00002000")
        self.assertEqual(site["cleanup"], {"kind": "add-esp", "bytes": 8})


if __name__ == "__main__":
    unittest.main()
