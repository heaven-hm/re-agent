"""IA-32 ABI classification for recovered `src/` functions.

The classifier answers four questions about a retail function in `IGI.EXE`:

1. Does it read an argument register (EAX/ECX/EDX, and equally EBX/ESI/EDI/EBP)
   before defining it?  The analysis is a must-defined dataflow over the
   function's control-flow graph, with byte-lane tracking for partial registers
   (AL/AH/AX and friends).  `push reg` saves a register and is not an argument
   use.  Direct calls propagate the callee's ECX/EDX requirements to the caller,
   so register arguments are checked from both sides of the call.
2. Does it execute an x87 instruction?  Capstone's FPU instruction group is
   used instead of inspecting a raw byte, so prefixes do not hide an x87 opcode.
3. Does it return with `ret imm` (stdcall) or touch FS/GS?
4. Does it read a narrow (byte/word) value straight from a parameter slot of
   the incoming stack?  The stack pointer and frame pointer are tracked over
   the CFG so local-variable accesses are not mistaken for parameter reads.

The module has no dependency on the runtime.  It is imported by
`tools/gen_src_bridge.py` and by the regression tests.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from pathlib import Path
from typing import Dict, List, Optional, Tuple

from capstone import x86 as X

# Tail-call exits accepted as a clean call-plus-return, one row per address.
TAIL_CALL_EXIT_REGISTER = "tools/tail_call_exit_natives.txt"

# Callees proven from their retail disassembly to read no stack argument and
# return with a plain cdecl `ret`; a caller may push any number of argument words.
NO_STACK_ARG_CALLEES = "tools/no_stack_arg_callees.txt"

# Capstone operand access flags (CS_AC_READ = 1, CS_AC_WRITE = 2).
AC_READ = 1
AC_WRITE = 2

FULL = 0xFFFFFFFF

# Registers whose incoming value is tracked.  ESP is deliberately excluded: it
# always points to the current guest stack at function entry.
TRACKED = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp")

# Register alias -> (parent 32-bit register, byte-lane mask).
REG_LANE = {
    "eax": ("eax", FULL), "ax": ("eax", 0xFFFF), "al": ("eax", 0x00FF), "ah": ("eax", 0xFF00),
    "ecx": ("ecx", FULL), "cx": ("ecx", 0xFFFF), "cl": ("ecx", 0x00FF), "ch": ("ecx", 0xFF00),
    "edx": ("edx", FULL), "dx": ("edx", 0xFFFF), "dl": ("edx", 0x00FF), "dh": ("edx", 0xFF00),
    "ebx": ("ebx", FULL), "bx": ("ebx", 0xFFFF), "bl": ("ebx", 0x00FF), "bh": ("ebx", 0xFF00),
    "esi": ("esi", FULL), "si": ("esi", 0xFFFF),
    "edi": ("edi", FULL), "di": ("edi", 0xFFFF),
    "ebp": ("ebp", FULL), "bp": ("ebp", 0xFFFF),
}

# Reason priority when several registers are read before being defined.
REQ_ORDER = ("eax", "ecx", "edx", "ebx", "esi", "edi", "ebp")

JCC = {
    "jo", "jno", "jb", "jae", "je", "jne", "jbe", "ja", "js", "jns", "jp", "jnp",
    "jl", "jge", "jle", "jg", "jecxz", "loop", "loope", "loopne",
}
RET_MNEMS = {"ret", "retn", "retf", "iret", "iretd"}
SPECIAL_RET = {"retf", "iret", "iretd", "int", "hlt"}
PUSH_MNEMS = {"push", "pushad", "pusha", "pushfd", "pushf"}
POP_MNEMS = {"pop", "popad", "popa", "popfd", "popf"}


def _reg_lane(an, reg_id: int) -> Optional[Tuple[str, int]]:
    name = an.md.reg_name(reg_id)
    return REG_LANE.get(name)


def _op_is_gp_reg(an, op) -> Optional[Tuple[str, int]]:
    if op.type != X.X86_OP_REG:
        return None
    return _reg_lane(an, op.reg)


def load_tail_call_exit_register(root: Optional[Path] = None) -> Dict[int, dict]:
    """Read the register of tail-call exits the ABI model may treat as a return.

    A tail call in retail is `call target; return`; the recovered body ends in a
    call to the same target. The register is evidence about one body, like the
    gate-fail register, so a row is accepted only for the address it names.
    """
    path = (root or Path(__file__).resolve().parent.parent) / TAIL_CALL_EXIT_REGISTER
    rows: Dict[int, dict] = {}
    if not path.is_file():
        return rows
    for lineno, line in enumerate(path.read_text().splitlines(), 1):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        columns = [c.strip() for c in line.split("\t")]
        if len(columns) != 4:
            raise SystemExit(f"{TAIL_CALL_EXIT_REGISTER}:{lineno}: expected 4 tab-separated columns"
                             " (address, symbol, retail form, differential test),"
                             f" found {len(columns)}")
        address_text, symbol, retail_form, differential = columns
        try:
            address = int(address_text, 16)
        except ValueError:
            raise SystemExit(f"{TAIL_CALL_EXIT_REGISTER}:{lineno}: address {address_text!r} is not hexadecimal")
        if address in rows:
            raise SystemExit(f"{TAIL_CALL_EXIT_REGISTER}:{lineno}: 0x{address:08X} is registered twice")
        if not symbol or not retail_form or not differential:
            raise SystemExit(f"{TAIL_CALL_EXIT_REGISTER}:{lineno}: an empty column says nothing")
        rows[address] = {"address": address, "symbol": symbol, "retail_form": retail_form,
                         "differential": differential,
                         "where": f"{TAIL_CALL_EXIT_REGISTER}:{lineno}"}
    return rows


def load_no_stack_arg_callees(root: Optional[Path] = None) -> Dict[int, dict]:
    """Read the register of callees that read no stack argument.

    Each row names one callee whose retail body reads no `[esp + n]` word and
    returns with a plain `ret`, so a caller pushing any number of argument words
    is cdecl-compatible. Shape, tab-separated, all four columns mandatory:

        <address> <Symbol> <retail form> <differential test>
    """
    path = (root or Path(__file__).resolve().parent.parent) / NO_STACK_ARG_CALLEES
    rows: Dict[int, dict] = {}
    if not path.is_file():
        return rows
    for lineno, line in enumerate(path.read_text().splitlines(), 1):
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        columns = [c.strip() for c in line.split("\t")]
        if len(columns) != 4:
            raise SystemExit(f"{NO_STACK_ARG_CALLEES}:{lineno}: expected 4 tab-separated columns"
                             " (address, symbol, retail form, differential test),"
                             f" found {len(columns)}")
        address_text, symbol, retail_form, differential = columns
        try:
            address = int(address_text, 16)
        except ValueError:
            raise SystemExit(f"{NO_STACK_ARG_CALLEES}:{lineno}: address {address_text!r} is not hexadecimal")
        if address in rows:
            raise SystemExit(f"{NO_STACK_ARG_CALLEES}:{lineno}: 0x{address:08X} is registered twice")
        if not symbol or not retail_form or not differential:
            raise SystemExit(f"{NO_STACK_ARG_CALLEES}:{lineno}: an empty column says nothing")
        rows[address] = {"address": address, "symbol": symbol, "retail_form": retail_form,
                         "differential": differential,
                         "where": f"{NO_STACK_ARG_CALLEES}:{lineno}"}
    return rows


@dataclass
class InstructionEffect:
    reads: List[Tuple[str, int]] = field(default_factory=list)
    writes: List[Tuple[str, int]] = field(default_factory=list)
    call_target: Optional[int] = None
    is_call: bool = False
    is_indirect_call: bool = False
    writes_esp: bool = False
    writes_ebp: bool = False
    regs_access_failed: bool = False


@dataclass
class Plan:
    entry: int
    order: List[int]
    blocks: List[List[int]]
    block_of: Dict[int, int]
    succs: List[List[int]]
    effects: Dict[int, InstructionEffect]
    tail_calls: List[int]
    special_ret: List[str]
    x87_events: List[dict]
    seg_events: List[dict]
    ret_imm_events: List[dict]
    ret_imm: Optional[int]          # 0 = plain ret, >0 = stdcall, None = mixed/unknown
    has_ret_imm: bool
    bad: Optional[str] = None


def build_plan(fn, an) -> Plan:
    """Decode a Function into basic blocks and per-instruction register effects."""
    insns = fn.insns
    order = sorted(insns)
    if not order:
        return Plan(fn.entry, [], [], {}, [], {}, list(fn.tail_calls), [], [], [], [], None, False, "no-instructions")

    # ---- leaders and basic blocks ----------------------------------------
    leaders = {fn.entry}
    for a in fn.block_starts:
        if a in insns:
            leaders.add(a)
    for a in order:
        ins = insns[a]
        if ins.mnem == "call":
            continue
        if ins.mnem == "jmp" and a in getattr(fn, "jump_tables", {}):
            leaders.update(t for t in fn.jump_tables[a] if t in insns)
            continue
        if ins.mnem in JCC or ins.mnem == "jmp":
            if ins.ops and ins.ops[0].type == X.X86_OP_IMM:
                t = ins.ops[0].imm & 0xFFFFFFFF
                if t in insns:
                    leaders.add(t)
            nxt = a + ins.raw.size
            if nxt in insns:
                leaders.add(nxt)
    # Instructions after a terminator start a block too.
    for a in order:
        ins = insns[a]
        if ins.mnem in JCC or ins.mnem in ("jmp",) or ins.mnem in RET_MNEMS or ins.mnem in SPECIAL_RET:
            nxt = a + ins.raw.size
            if nxt in insns:
                leaders.add(nxt)

    blocks: List[List[int]] = []
    block_of: Dict[int, int] = {}
    current: List[int] = []
    prev_end = None
    for a in order:
        ins = insns[a]
        starts = a in leaders or prev_end is None or a != prev_end
        if current and starts:
            blocks.append(current)
            current = []
        block_of[a] = len(blocks)
        current.append(a)
        prev_end = a + ins.raw.size
    if current:
        blocks.append(current)

    # ---- per-instruction register effects --------------------------------
    effects: Dict[int, InstructionEffect] = {}
    x87_events: List[dict] = []
    seg_events: List[dict] = []
    ret_imm_events: List[dict] = []
    tail_calls: List[int] = [a for a in fn.tail_calls if a in insns]
    special_ret: List[str] = []

    for a in order:
        ins = insns[a]
        raw = ins.raw
        eff = InstructionEffect()
        try:
            rr, rw = raw.regs_access()
        except Exception:
            eff.regs_access_failed = True
            rr, rw = [], []

        reads: List[Tuple[str, int]] = []
        writes: List[Tuple[str, int]] = []
        for r in rr:
            info = _reg_lane(an, r)
            if info:
                reads.append(info)
        for r in rw:
            info = _reg_lane(an, r)
            if info:
                writes.append(info)

        mnem = ins.mnem
        if mnem == "call":
            eff.is_call = True
            if ins.ops and ins.ops[0].type == X.X86_OP_IMM:
                eff.call_target = ins.ops[0].imm & 0xFFFFFFFF
            else:
                eff.is_indirect_call = True
            # A call clobbers the volatile registers; memory/register operands
            # of an indirect target remain ordinary reads.
            writes = [("eax", FULL), ("ecx", FULL), ("edx", FULL)]
        elif mnem in PUSH_MNEMS:
            if mnem in ("pushad", "pusha"):
                reads = []
            elif len(ins.ops) == 1 and ins.ops[0].type == X.X86_OP_REG:
                pushed = _op_is_gp_reg(an, ins.ops[0])
                if pushed:
                    reads = [r for r in reads if r[0] != pushed[0]]
            writes = []
        elif mnem in POP_MNEMS:
            if mnem in ("popad", "popa"):
                writes = [(r, FULL) for r in TRACKED]
            reads = [r for r in reads if r[0] != "esp"]
        elif mnem in ("xor", "sub", "sbb") and len(ins.ops) == 2 \
                and ins.ops[0].type == X.X86_OP_REG and ins.ops[1].type == X.X86_OP_REG \
                and ins.ops[0].reg == ins.ops[1].reg:
            # `xor/sub reg, reg` writes zero; `sbb reg, reg` writes 0 or -CF.
            # None of these depend on the register's old value.
            same = _op_is_gp_reg(an, ins.ops[0])
            if same:
                reads = [r for r in reads if r[0] != same[0]]
                writes = [r for r in writes if r[0] != same[0]] + [same]

        # Immediate AND/TEST/OR operands only depend on some old bits:
        #   and/test reg, imm -> result bits come from old bits where imm=1
        #   or reg, imm       -> bits where imm=1 are forced to 1 (old ignored)
        # This keeps `mov cl, [p]; and ecx, 0xff` from looking like an ECX input.
        if mnem in ("and", "test", "or") and len(ins.ops) == 2 \
                and ins.ops[0].type == X.X86_OP_REG and ins.ops[1].type == X.X86_OP_IMM:
            dst = _op_is_gp_reg(an, ins.ops[0])
            if dst:
                parent, lane = dst
                imm = int(ins.ops[1].imm) & lane
                keep = lane & imm if mnem in ("and", "test") else lane & ~imm
                new_reads = []
                for r, m in reads:
                    if r != parent:
                        new_reads.append((r, m))
                    elif keep:
                        new_reads.append((r, keep & m))
                reads = new_reads

        eff.reads = reads
        eff.writes = writes
        eff.writes_esp = any(r == "esp" for r in (an.md.reg_name(x) for x in rw)) or any(
            op.type == X.X86_OP_REG and an.md.reg_name(op.reg) == "esp" and (op.access & AC_WRITE)
            for op in ins.ops
        )
        eff.writes_ebp = any(r[0] == "ebp" for r in writes)
        effects[a] = eff

        # ---- x87, segment and stdcall checks (instruction-aware) ---------
        try:
            groups = set(raw.groups)
        except Exception:
            groups = set()
        if X.X86_GRP_FPU in groups:
            x87_events.append({
                "address": a,
                "mnemonic": mnem,
                "bytes": bytes(raw.bytes).hex(),
            })
        for op in ins.ops:
            seg_name = None
            if op.type == X.X86_OP_MEM and op.mem.segment:
                seg_name = an.md.reg_name(op.mem.segment)
            elif op.type == X.X86_OP_REG:
                rn = an.md.reg_name(op.reg)
                if rn in ("fs", "gs"):
                    seg_name = rn
            if seg_name in ("fs", "gs"):
                seg_events.append({"address": a, "mnemonic": mnem, "segment": seg_name})
        if mnem in ("ret", "retn"):
            imm = 0
            if ins.ops and ins.ops[0].type == X.X86_OP_IMM:
                imm = ins.ops[0].imm & 0xFFFFFFFF
            ret_imm_events.append({"address": a, "imm": imm})
        if mnem in SPECIAL_RET:
            special_ret.append(mnem)

    ret_vals = {e["imm"] for e in ret_imm_events}
    if not ret_imm_events:
        ret_imm = None
    elif len(ret_vals) == 1:
        ret_imm = next(iter(ret_vals))
    else:
        ret_imm = None
    has_ret_imm = any(e["imm"] != 0 for e in ret_imm_events)

    # ---- CFG successors ---------------------------------------------------
    succs: List[List[int]] = []
    for block in blocks:
        last = insns[block[-1]]
        a = block[-1]
        nxt = a + last.raw.size
        out: List[int] = []
        if last.mnem in RET_MNEMS or last.mnem in SPECIAL_RET:
            out = []
        elif last.mnem == "jmp":
            if a in getattr(fn, "jump_tables", {}):
                out = [block_of[t] for t in fn.jump_tables[a] if t in block_of]
            elif last.ops and last.ops[0].type == X.X86_OP_IMM:
                t = last.ops[0].imm & 0xFFFFFFFF
                out = [block_of[t]] if t in block_of else []
            else:
                out = []
        elif last.mnem in JCC:
            if last.ops and last.ops[0].type == X.X86_OP_IMM:
                t = last.ops[0].imm & 0xFFFFFFFF
                if t in block_of:
                    out.append(block_of[t])
            if nxt in block_of:
                out.append(block_of[nxt])
        else:
            if nxt in block_of:
                out.append(block_of[nxt])
        succs.append(out)

    return Plan(
        entry=fn.entry,
        order=order,
        blocks=blocks,
        block_of=block_of,
        succs=succs,
        effects=effects,
        tail_calls=tail_calls,
        special_ret=special_ret,
        x87_events=x87_events,
        seg_events=seg_events,
        ret_imm_events=ret_imm_events,
        ret_imm=ret_imm,
        has_ret_imm=has_ret_imm,
        bad=fn.bad,
    )


@dataclass
class AbiResult:
    entry: int
    required: Dict[str, int] = field(default_factory=dict)
    req_evidence: Dict[str, dict] = field(default_factory=dict)
    narrow_reads: List[dict] = field(default_factory=list)
    x87_events: List[dict] = field(default_factory=list)
    seg_events: List[dict] = field(default_factory=list)
    ret_imm: Optional[int] = None
    has_ret_imm: bool = False
    tail_calls: List[int] = field(default_factory=list)
    special_ret: List[str] = field(default_factory=list)
    regs_access_failed: List[int] = field(default_factory=list)
    bad: Optional[str] = None


def _apply_instruction_effects(ins_effect: InstructionEffect, state: Dict[str, int],
                               callee_req: Optional[Dict[str, int]],
                               missing_evidence: Optional[dict] = None,
                               addr: int = 0, text: str = "") -> None:
    """Consume reads (recording undefined lanes), apply writes to `state`."""
    reads = list(ins_effect.reads)
    if ins_effect.is_call and callee_req:
        for reg, mask in callee_req.items():
            if reg in state and mask:
                reads.append((reg, mask))
    for reg, lane in reads:
        missing = lane & ~state.get(reg, 0)
        if missing:
            if missing_evidence is not None and reg not in missing_evidence:
                missing_evidence[reg] = {
                    "address": addr,
                    "instruction": text,
                    "missing_mask": f"0x{missing:08X}",
                    "lane_mask": f"0x{lane:08X}",
                    "partial": missing != lane,
                }
    for reg, lane in ins_effect.writes:
        state[reg] = state.get(reg, 0) | lane


def analyze_plan_requirements(plan: Plan, callee_reqs: Optional[Dict[int, Dict[str, int]]] = None
                              ) -> Tuple[Dict[str, int], Dict[str, dict], List[int]]:
    """Must-defined register analysis over the CFG.

    Returns (required_incoming_masks, evidence, regs_access_failed_addrs).
    """
    callee_reqs = callee_reqs or {}
    nblocks = len(plan.blocks)
    if not nblocks:
        return {}, {}, []
    entry_bi = plan.block_of.get(plan.entry)
    if entry_bi is None:
        entry_bi = 0
    zero = {r: 0 for r in TRACKED}
    in_states: List[Optional[Dict[str, int]]] = [None] * nblocks
    in_states[entry_bi] = dict(zero)
    work = [entry_bi]
    in_work = {entry_bi}

    def transfer(block: List[int], state: Dict[str, int], record: Optional[dict]) -> Dict[str, int]:
        st = dict(state)
        for a in block:
            eff = plan.effects[a]
            creq = callee_reqs.get(eff.call_target) if eff.is_call and eff.call_target is not None else None
            _apply_instruction_effects(eff, st, creq, record, a, "")  # text filled later if needed
        return st

    while work:
        bi = work.pop()
        in_work.discard(bi)
        out = transfer(plan.blocks[bi], in_states[bi] or zero, None)
        for si in plan.succs[bi]:
            cur = in_states[si]
            if cur is None:
                in_states[si] = dict(out)
                if si not in in_work:
                    work.append(si)
                    in_work.add(si)
            else:
                joined = {r: cur[r] & out[r] for r in TRACKED}
                if joined != cur:
                    in_states[si] = joined
                    if si not in in_work:
                        work.append(si)
                        in_work.add(si)

    # Final pass with converged in-states to collect exact undefined reads.
    required: Dict[str, int] = {}
    evidence: Dict[str, dict] = {}
    failed: List[int] = []
    for bi in range(nblocks):
        st0 = in_states[bi]
        if st0 is None:
            continue
        st = dict(st0)
        for a in plan.blocks[bi]:
            eff = plan.effects[a]
            if eff.regs_access_failed:
                failed.append(a)
            creq = callee_reqs.get(eff.call_target) if eff.is_call and eff.call_target is not None else None
            before = {r: v for r, v in st.items()}
            reads = list(eff.reads)
            if eff.is_call and creq:
                for reg, mask in creq.items():
                    if reg in st and mask:
                        reads.append((reg, mask))
            for reg, lane in reads:
                missing = lane & ~before.get(reg, 0)
                if missing:
                    required[reg] = required.get(reg, 0) | missing
                    if reg not in evidence:
                        evidence[reg] = {
                            "address": a,
                            "instruction": (plan._insns[a].text if hasattr(plan, "_insns") and a in plan._insns else ""),
                            "missing_mask": f"0x{missing:08X}",
                            "lane_mask": f"0x{lane:08X}",
                            "partial": missing != lane,
                            "from_call": bool(eff.is_call and creq),
                        }
            for reg, lane in eff.writes:
                st[reg] = st.get(reg, 0) | lane
    return required, evidence, failed


def _join_stack_state(a: Optional[Tuple[Optional[int], Optional[int]]],
                      b: Tuple[Optional[int], Optional[int]]):
    if a is None:
        return b
    return (a[0] if a[0] == b[0] else None,
            a[1] if a[1] == b[1] else None)


def analyze_narrow_stack_reads(plan: Plan, an, callee_ret_imm: Dict[int, Optional[int]]) -> List[dict]:
    """Track ESP/EBP and find byte/word reads from incoming parameter slots.

    A narrow read from an incoming parameter slot is unsafe because IA-32
    callers may leave garbage in the upper bits of the pushed 32-bit slot.
    Reading a byte/word local is fine and is not reported.
    """
    nblocks = len(plan.blocks)
    if not nblocks:
        return []
    insns = plan._insns
    entry_bi = plan.block_of.get(plan.entry, 0)
    in_states: List[Optional[Tuple[Optional[int], Optional[int]]]] = [None] * nblocks
    in_states[entry_bi] = (0, None)
    work = [entry_bi]
    in_work = {entry_bi}

    def step(a: int, state: Tuple[Optional[int], Optional[int]]) -> Tuple[Optional[int], Optional[int]]:
        esp, ebp = state
        ins = insns[a]
        eff = plan.effects[a]
        mnem = ins.mnem
        raw = ins.raw
        handled_esp = False
        handled_ebp = False

        if mnem in PUSH_MNEMS:
            size = 32 if mnem in ("pushad", "pusha") else 4
            esp = esp - size if esp is not None else None
            handled_esp = True
        elif mnem in POP_MNEMS:
            size = 32 if mnem in ("popad", "popa") else 4
            esp = esp + size if esp is not None else None
            handled_esp = True
            if mnem in ("popad", "popa"):
                ebp = None
                handled_ebp = True
            elif ins.ops and ins.ops[0].type == X.X86_OP_REG and an.md.reg_name(ins.ops[0].reg) == "ebp":
                ebp = None
                handled_ebp = True
        elif mnem == "call":
            if eff.call_target is not None and eff.call_target in callee_ret_imm \
                    and callee_ret_imm.get(eff.call_target) is not None:
                ret_imm = callee_ret_imm[eff.call_target] or 0
                esp = esp + ret_imm if esp is not None else None
            else:
                esp = None
            handled_esp = True
        elif mnem == "leave":
            esp = ebp
            ebp = None
            handled_esp = handled_ebp = True
        elif mnem in ("mov", "movzx", "movsx") and len(ins.ops) == 2 \
                and ins.ops[0].type == X.X86_OP_REG:
            dst = an.md.reg_name(ins.ops[0].reg)
            if dst == "esp":
                src = ins.ops[1]
                if src.type == X.X86_OP_REG and an.md.reg_name(src.reg) == "ebp":
                    esp = ebp
                elif src.type == X.X86_OP_REG and an.md.reg_name(src.reg) == "esp":
                    pass
                else:
                    esp = None
                handled_esp = True
            elif dst == "ebp":
                src = ins.ops[1]
                if src.type == X.X86_OP_REG and an.md.reg_name(src.reg) == "esp":
                    ebp = esp
                elif src.type == X.X86_OP_REG and an.md.reg_name(src.reg) == "ebp":
                    pass
                else:
                    ebp = None
                handled_ebp = True
        elif mnem == "lea" and len(ins.ops) == 2 and ins.ops[0].type == X.X86_OP_REG:
            dst = an.md.reg_name(ins.ops[0].reg)
            src = ins.ops[1]
            val = None
            if src.type == X.X86_OP_MEM and src.mem.index == 0:
                base = an.md.reg_name(src.mem.base) if src.mem.base else ""
                if base == "esp" and esp is not None:
                    val = esp + src.mem.disp
                elif base == "ebp" and ebp is not None:
                    val = ebp + src.mem.disp
            if dst == "esp":
                esp = val
                handled_esp = True
            elif dst == "ebp":
                ebp = val
                handled_ebp = True
        elif mnem in ("add", "sub") and len(ins.ops) == 2 and ins.ops[0].type == X.X86_OP_REG:
            dst = an.md.reg_name(ins.ops[0].reg)
            if dst in ("esp", "ebp") and ins.ops[1].type == X.X86_OP_IMM:
                delta = ins.ops[1].imm & 0xFFFFFFFF
                if delta >= 0x80000000:
                    delta -= 0x100000000
                sign = 1 if mnem == "add" else -1
                if dst == "esp":
                    esp = esp + sign * delta if esp is not None else None
                    handled_esp = True
                else:
                    ebp = ebp + sign * delta if ebp is not None else None
                    handled_ebp = True
            elif dst in ("esp", "ebp"):
                if dst == "esp":
                    esp = None
                    handled_esp = True
                else:
                    ebp = None
                    handled_ebp = True
        elif mnem in ("and", "or", "xor") and len(ins.ops) == 2 and ins.ops[0].type == X.X86_OP_REG:
            dst = an.md.reg_name(ins.ops[0].reg)
            if dst == "esp":
                esp = None
                handled_esp = True
            elif dst == "ebp":
                ebp = None
                handled_ebp = True

        if not handled_esp and eff.writes_esp:
            esp = None
        if not handled_ebp and eff.writes_ebp:
            ebp = None
        return esp, ebp

    while work:
        bi = work.pop()
        in_work.discard(bi)
        st = in_states[bi]
        if st is None:
            continue
        cur = st
        for a in plan.blocks[bi]:
            cur = step(a, cur)
        for si in plan.succs[bi]:
            joined = _join_stack_state(in_states[si], cur)
            if in_states[si] is None or joined != in_states[si]:
                in_states[si] = joined
                if si not in in_work:
                    work.append(si)
                    in_work.add(si)

    reads: List[dict] = []
    for bi in range(nblocks):
        st = in_states[bi]
        if st is None:
            continue
        cur = st
        for a in plan.blocks[bi]:
            ins = insns[a]
            esp, ebp = cur
            for op in ins.ops:
                if op.type != X.X86_OP_MEM or not (op.access & AC_READ):
                    continue
                if op.size not in (1, 2):
                    continue
                base = an.md.reg_name(op.mem.base) if op.mem.base else ""
                if op.mem.index != 0:
                    continue
                if base == "esp" and esp is not None:
                    off = esp + op.mem.disp
                elif base == "ebp" and ebp is not None:
                    off = ebp + op.mem.disp
                else:
                    continue
                if off >= 4:
                    reads.append({
                        "address": a,
                        "mnemonic": ins.mnem,
                        "offset": off,
                        "size": op.size,
                        "instruction": ins.text,
                    })
            cur = step(a, cur)
    return reads


class AbiModel:
    """Interprocedural ABI model for all non-bad functions in the binary."""

    def __init__(self, funcs: dict, an):
        self.funcs = funcs
        self.an = an
        self.plans: Dict[int, Plan] = {}
        self._insns: Dict[int, dict] = {}
        self.tail_call_exit_register = load_tail_call_exit_register()
        self.no_stack_arg_callees = load_no_stack_arg_callees()
        self.tail_call_exit_used: set = set()
        for addr, fn in funcs.items():
            plan = build_plan(fn, an)
            plan._insns = fn.insns
            self.plans[addr] = plan
            self._insns[addr] = fn.insns
        # Direct call graph (target -> callers).
        self.callers: Dict[int, List[int]] = {}
        for addr, plan in self.plans.items():
            for a, eff in plan.effects.items():
                if eff.is_call and eff.call_target is not None and eff.call_target in funcs:
                    lst = self.callers.setdefault(eff.call_target, [])
                    if addr not in lst:
                        lst.append(addr)
        # Initial local analysis with no callee requirements.
        self.results: Dict[int, AbiResult] = {}
        self._callee_req: Dict[int, Dict[str, int]] = {addr: {} for addr in funcs}
        work_targets: List[int] = []
        for addr, plan in self.plans.items():
            res, req = self._analyze(addr, {})
            self.results[addr] = res
            self._callee_req[addr] = req
            if req:
                work_targets.append(addr)

        # Propagate register-argument requirements through direct callers.
        queue = list(work_targets)
        queued = set(queue)
        while queue:
            callee = queue.pop(0)
            queued.discard(callee)
            creq = self._callee_req.get(callee, {})
            if not creq:
                continue
            for caller in self.callers.get(callee, ()):
                # Analyze the caller using the current requirements of all its
                # direct callees.
                callee_map = self._callee_map_for_plan(self.plans[caller])
                res, req = self._analyze(caller, callee_map)
                old = self._callee_req.get(caller, {})
                if req != old and any(req.get(r, 0) & ~old.get(r, 0) for r in req):
                    self.results[caller] = res
                    self._callee_req[caller] = req
                    if req and caller not in queued:
                        queue.append(caller)
                        queued.add(caller)

        # Stack-frame analysis for narrow parameter reads.
        ret_imm_map: Dict[int, Optional[int]] = {
            addr: plan.ret_imm for addr, plan in self.plans.items()
        }
        for addr, plan in self.plans.items():
            self.results[addr].narrow_reads = analyze_narrow_stack_reads(plan, an, ret_imm_map)

    def _callee_map_for_plan(self, plan: Plan) -> Dict[int, Dict[str, int]]:
        out: Dict[int, Dict[str, int]] = {}
        for eff in plan.effects.values():
            if eff.is_call and eff.call_target is not None and eff.call_target in self._callee_req:
                req = self._callee_req[eff.call_target]
                if req:
                    out[eff.call_target] = req
        return out

    def _analyze(self, addr: int, callee_map: Dict[int, Dict[str, int]]
                 ) -> Tuple[AbiResult, Dict[str, int]]:
        plan = self.plans[addr]
        required, evidence, failed = analyze_plan_requirements(plan, callee_map)
        result = AbiResult(
            entry=addr,
            required=required,
            req_evidence=evidence,
            x87_events=list(plan.x87_events),
            seg_events=list(plan.seg_events),
            ret_imm=plan.ret_imm,
            has_ret_imm=plan.has_ret_imm,
            tail_calls=list(plan.tail_calls),
            special_ret=list(plan.special_ret),
            regs_access_failed=list(failed),
            bad=plan.bad,
        )
        # Only ECX/EDX are argument registers in IA-32 fastcall/thiscall.
        req = {r: m for r, m in required.items() if r in ("ecx", "edx") and m}
        return result, req

    def call_site_evidence(self, addr: int) -> Dict[int, dict]:
        """Caller-side stack setup/cleanup evidence for a function's direct calls."""
        plan = self.plans.get(addr)
        if plan is None:
            return {}
        return call_site_stack_evidence(plan, self.an)

    # ---- classification ---------------------------------------------------
    def stack_abi(self, addr: int) -> Tuple[bool, str, dict]:
        plan = self.plans.get(addr)
        if plan is None:
            return False, "binary-analysis-failed", {}
        res = self.results.get(addr)
        if plan.bad:
            return False, "bad-cfg", {"bad": plan.bad}
        if plan.tail_calls:
            ok, detail = self.tail_call_exit(addr)
            if not ok:
                return False, "tail-call", {"tail_calls": [f"0x{a:08X}" for a in plan.tail_calls], **detail}
        if plan.special_ret:
            return False, "special-ret", {"mnemonics": sorted(set(plan.special_ret))}
        if res and res.regs_access_failed:
            return False, "regs-access-fail", {"addresses": [f"0x{a:08X}" for a in res.regs_access_failed[:8]]}
        if res and res.required:
            for reg in REQ_ORDER:
                if res.required.get(reg):
                    ev = dict(res.req_evidence.get(reg, {}))
                    ev["register"] = reg
                    ev["required_mask"] = f"0x{res.required[reg]:08X}"
                    return False, f"reads-{reg}-input", ev
        return True, "ok", {}


    def tail_call_exit(self, addr: int, seen: frozenset = frozenset()) -> Tuple[bool, dict]:
        """Classify a tail-call exit as a clean call-plus-return.

        A function whose decoded body ends in `jmp target` (and nowhere else)
        exits by transferring control to another recovered function instead of
        returning: the two are equivalent to `target(...); return;` as long as
        the jump is the last instruction, its target is a recovered function
        that is present in the model, and the target itself does not hold an
        argument requirement (nothing may be read from a register the tail
        jump never sets up).  Any other tail-call shape stays refused.
        """
        plan = self.plans.get(addr)
        if plan is None or not plan.tail_calls:
            return True, {}
        if addr in seen:
            return False, {"detail": "tail-call cycle"}
        if len(plan.tail_calls) != 1:
            return False, {"detail": "more than one tail-call exit"}
        insns = self._insns.get(addr) or {}
        tail = plan.tail_calls[0]
        if not insns or tail != max(insns):
            return False, {"detail": "tail call is not the last instruction"}
        ins = insns.get(tail)
        if ins is None or ins.mnem != "jmp" or not ins.ops or ins.ops[0].type != X.X86_OP_IMM:
            return False, {"detail": "tail jump is not a direct jmp"}
        target = ins.ops[0].imm & 0xFFFFFFFF
        if target == addr or target not in self.funcs:
            return False, {"detail": "tail target is not a recovered function"}
        tplan = self.plans.get(target)
        if tplan is None or tplan.bad:
            return False, {"detail": "tail target is not in the model"}
        row = self.tail_call_exit_register.get(addr)
        if row is None:
            return False, {"detail": "tail-call exit is not in tools/tail_call_exit_natives.txt"}
        self.tail_call_exit_used.add(addr)
        if tplan.tail_calls:
            return self.tail_call_exit(target, seen | {addr})
        tres = self.results.get(target)
        if tres and tres.required:
            return False, {"detail": "tail target reads a register argument"}
        return True, {"target": f"0x{target:08X}"}

    def cdecl_clean(self, addr: int) -> Tuple[bool, str, dict]:
        ok, reason, ev = self.stack_abi(addr)
        if not ok:
            return ok, reason, ev
        plan = self.plans[addr]
        res = self.results[addr]
        events = []
        for e in plan.x87_events:
            events.append((e["address"], 0, "uses-x87", e))
        for e in plan.ret_imm_events:
            if e["imm"] != 0:
                events.append((e["address"], 1, "stdcall-ret-imm", e))
        for e in plan.seg_events:
            events.append((e["address"], 2, "uses-seg", e))
        for e in res.narrow_reads:
            events.append((e["address"], 3, "narrow-stack-param", e))
        if events:
            events.sort(key=lambda t: (t[0], t[1]))
            _, _, reason, e = events[0]
            return False, reason, dict(e)
        return True, "ok", {}

    def narrow_reads(self, addr: int) -> List[dict]:
        """Every narrow read of an incoming stack slot, for signature-aware
        safety decisions that must not rely on the first reported reason."""
        res = self.results.get(addr)
        return [dict(e) for e in res.narrow_reads] if res else []


def analyze_single(fn, an) -> Tuple[Plan, AbiResult]:
    """Analyze one function without interprocedural callee requirements."""
    plan = build_plan(fn, an)
    plan._insns = fn.insns
    required, evidence, failed = analyze_plan_requirements(plan, {})
    res = AbiResult(
        entry=fn.entry,
        required=required,
        req_evidence=evidence,
        x87_events=list(plan.x87_events),
        seg_events=list(plan.seg_events),
        ret_imm=plan.ret_imm,
        has_ret_imm=plan.has_ret_imm,
        tail_calls=list(plan.tail_calls),
        special_ret=list(plan.special_ret),
        regs_access_failed=list(failed),
        bad=plan.bad,
    )
    res.narrow_reads = analyze_narrow_stack_reads(plan, an, {})
    return plan, res


def stack_abi_single(fn, an) -> Tuple[bool, str, dict]:
    plan, res = analyze_single(fn, an)
    if plan.bad:
        return False, "bad-cfg", {"bad": plan.bad}
    if plan.tail_calls:
        return False, "tail-call", {"tail_calls": [f"0x{a:08X}" for a in plan.tail_calls]}
    if plan.special_ret:
        return False, "special-ret", {"mnemonics": sorted(set(plan.special_ret))}
    if res.regs_access_failed:
        return False, "regs-access-fail", {"addresses": [f"0x{a:08X}" for a in res.regs_access_failed[:8]]}
    if res.required:
        for reg in REQ_ORDER:
            if res.required.get(reg):
                ev = dict(res.req_evidence.get(reg, {}))
                ev["register"] = reg
                ev["required_mask"] = f"0x{res.required[reg]:08X}"
                return False, f"reads-{reg}-input", ev
    return True, "ok", {}


def cdecl_clean_single(fn, an) -> Tuple[bool, str, dict]:
    plan, res = analyze_single(fn, an)
    ok, reason, ev = stack_abi_single(fn, an)
    if not ok:
        return ok, reason, ev
    events = []
    for e in plan.x87_events:
        events.append((e["address"], 0, "uses-x87", e))
    for e in plan.ret_imm_events:
        if e["imm"] != 0:
            events.append((e["address"], 1, "stdcall-ret-imm", e))
    for e in plan.seg_events:
        events.append((e["address"], 2, "uses-seg", e))
    for e in res.narrow_reads:
        events.append((e["address"], 3, "narrow-stack-param", e))
    if events:
        events.sort(key=lambda t: (t[0], t[1]))
        _, _, reason, e = events[0]
        return False, reason, dict(e)
    return True, "ok", {}


# ---- call-site evidence ---------------------------------------------------

def call_site_stack_evidence(plan: Plan, an) -> Dict[int, dict]:
    """Record caller-side evidence for every direct call site.

    For each call we record the number of stack bytes pushed in the same basic
    block before the call (when the sequence is a simple argument setup), and
    the immediate stack cleanup after the call.  This is diagnostic evidence:
    callers may reserve argument space in the prologue, so it is not a gate.
    """
    out: Dict[int, dict] = {}
    insns = plan._insns
    for block in plan.blocks:
        pos = {a: i for i, a in enumerate(block)}
        for a in block:
            eff = plan.effects[a]
            if not eff.is_call or eff.call_target is None:
                continue
            idx = pos[a]
            pushed = 0
            confident = True
            j = idx - 1
            while j >= 0:
                ins = insns[block[j]]
                mnem = ins.mnem
                if mnem in PUSH_MNEMS:
                    pushed += 32 if mnem in ("pushad", "pusha") else 4
                elif mnem == "sub" and len(ins.ops) == 2 and ins.ops[0].type == X.X86_OP_REG \
                        and an.md.reg_name(ins.ops[0].reg) == "esp" and ins.ops[1].type == X.X86_OP_IMM:
                    pushed += ins.ops[1].imm & 0xFFFFFFFF
                elif mnem in JCC or mnem == "jmp" or mnem == "call" or mnem in RET_MNEMS:
                    confident = False
                    break
                j -= 1
            cleanup = None
            if idx + 1 < len(block):
                nxt = insns[block[idx + 1]]
                if nxt.mnem in ("add", "sub") and len(nxt.ops) == 2 and nxt.ops[0].type == X.X86_OP_REG \
                        and an.md.reg_name(nxt.ops[0].reg) == "esp" and nxt.ops[1].type == X.X86_OP_IMM:
                    imm = nxt.ops[1].imm & 0xFFFFFFFF
                    cleanup = {"kind": f"{nxt.mnem}-esp", "bytes": imm if nxt.mnem == "add" else -imm}
                elif nxt.mnem == "pop":
                    cleanup = {"kind": "pop", "bytes": 4}
            out[a] = {
                "target": f"0x{eff.call_target:08X}",
                "caller": f"0x{plan.entry:08X}",
                "address": f"0x{a:08X}",
                "pushed_bytes_in_block": pushed if confident else None,
                "cleanup": cleanup,
            }
    return out
