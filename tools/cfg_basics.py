"""One definition of a basic-block graph, shared by both CFG producers.

radare2 will happily report a `jump`/`fail` pair for a block that contains no
branch at all (it records the successor it discovered, not the instruction that
caused it), so the successor classes are decided from the terminator mnemonic and
the block layout, and r2's fields are used only for the targets. Both the retail
artifact (`tools/gen_r2_evidence.py`) and the compiled-body graph
(`tools/cfg_differential.py`) call this, so the two sides of the comparison can
never drift into different definitions of an edge.
"""
from __future__ import annotations

RETURN_MNEMONICS = ("ret", "retn", "retf", "retd", "iret", "iretd")
UNCONDITIONAL_JUMP = ("jmp", "ljmp", "jmpf")
CONDITIONAL_JUMP = (
    "ja", "jae", "jb", "jbe", "jc", "jcxz", "jecxz", "je", "jz", "jg", "jge",
    "jl", "jle", "jna", "jnae", "jnb", "jnbe", "jnc", "jne", "jnz", "jng",
    "jnge", "jnl", "jnle", "jno", "jnp", "jns", "jnz", "jo", "jp", "jpe",
    "jpo", "js",
)
THRESHOLD = 0.70
WEIGHTS = {
    "blocks": 0.25,
    "cond": 0.20,
    "uncond": 0.15,
    "ret": 0.15,
    "out_degree": 0.15,
    "back_edges": 0.10,
}


def insn_mnemonic(instruction: dict | None) -> str:
    """``"jle"`` from an r2 instruction record (``opcode`` or ``mnemonic``)."""
    if not instruction:
        return ""
    text = instruction.get("opcode") or instruction.get("mnemonic") or ""
    return text.split(" ")[0].strip().lower()


def class_of(mnemonic: str) -> str:
    if mnemonic.startswith(RETURN_MNEMONICS):
        return "ret"
    if mnemonic in UNCONDITIONAL_JUMP:
        return "uncond"
    if mnemonic in CONDITIONAL_JUMP or mnemonic.startswith("loop"):
        return "cond"
    if mnemonic.startswith("call"):
        return "call"
    return "plain"


def classify_successors(mnemonic: str, block: dict, fallthrough_addr: int | None) -> list[dict]:
    """Successor edges of one block, from its terminator and the known layout.

    ``fallthrough_addr`` is the address of the next block in address order when it
    is the physical continuation of this one, else ``None`` (end of function).
    """
    kind = class_of(mnemonic)
    jump = block.get("jump")
    fail = block.get("fail")
    usable = lambda value: isinstance(value, int) and 0 < value < (1 << 63)  # noqa: E731

    if kind == "ret":
        return []
    if kind == "cond":
        successors = []
        if usable(jump):
            successors.append({"to": jump, "kind": "cond"})
        target = fail if usable(fail) else fallthrough_addr
        if target:
            successors.append({"to": target, "kind": "fallthrough"})
        return successors
    if kind == "uncond":
        return [{"to": jump, "kind": "uncond"}] if usable(jump) else []
    return [{"to": fallthrough_addr, "kind": "fallthrough"}] if fallthrough_addr else []


def build_graph(blocks: list[dict], disasm: list[dict]) -> list[dict]:
    """Graph from r2's block list plus its instruction listing."""
    by_addr: dict[int, dict] = {}
    for instruction in disasm:
        raw = instruction.get("offset", instruction.get("addr"))
        if raw is not None:
            by_addr[int(raw)] = instruction
    ordered = sorted(int(block.get("addr")) for block in blocks)
    following = {}
    for position, start in enumerate(ordered):
        following[start] = ordered[position + 1] if position + 1 < len(ordered) else None

    graph: list[dict] = []
    for block in blocks:
        start = int(block.get("addr"))
        instrs = block.get("instrs") or []
        last = by_addr.get(instrs[-1]) if instrs else None
        mnemonic = insn_mnemonic(last)
        expected_next = start + int(block.get("size") or 0)
        fallthrough = following.get(start) if following.get(start) == expected_next else None
        graph.append({
            "addr": start,
            "last": mnemonic,
            "succ": classify_successors(mnemonic, block, fallthrough),
            "n_instr": block.get("ninstr"),
        })
    return graph


def cfg_metrics(blocks: list[dict], n_calls: int) -> dict:
    cond = sum(1 for block in blocks if any(edge["kind"] == "cond" for edge in block["succ"]))
    uncond = sum(1 for block in blocks
                 if len(block["succ"]) == 1 and block["succ"][0]["kind"] == "uncond")
    ret = sum(1 for block in blocks if block["last"].startswith(RETURN_MNEMONICS) or not block["succ"])
    degrees = [0, 0, 0]
    for block in blocks:
        degrees[min(len(block["succ"]), 2)] += 1
    back_edges = sum(1 for block in blocks for edge in block["succ"] if edge["to"] <= block["addr"])
    return {
        "blocks": len(blocks),
        "cond": cond,
        "uncond": uncond,
        "ret": ret,
        "out_degree": degrees,
        "back_edges": back_edges,
        "calls": n_calls,
    }


def _ratio(left: int, right: int) -> float:
    high = max(left, right)
    return 1.0 if high == 0 else min(left, right) / high


def _distribution(left: list[int], right: list[int]) -> float:
    left_total = sum(left) or 1
    right_total = sum(right) or 1
    return max(0.0, 1.0 - 0.5 * sum(abs(a / left_total - b / right_total)
                                     for a, b in zip(left, right)))


def score_cfgs(retail: dict, produced: dict) -> tuple[float, dict]:
    parts = {key: _ratio(retail[key], produced[key])
             for key in ("blocks", "cond", "uncond", "ret", "back_edges")}
    parts["out_degree"] = _distribution(retail["out_degree"], produced["out_degree"])
    total = sum(WEIGHTS[key] * parts[key] for key in WEIGHTS)
    return round(total, 4), {key: round(value, 4) for key, value in parts.items()}
