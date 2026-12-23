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

import math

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


def split_stream(disasm: list[dict], start_address: int = 0) -> list[dict]:
    """Basic blocks from a flat instruction listing, without trusting function recovery.

    radare2's ``af`` truncates some compiled bodies (a jump past the end it inferred
    leaves the rest of the function unreached), which turns a correct body into a
    one-block graph. Splitting the decoded stream by leaders -- the entry, every
    branch target, and the instruction after every control transfer -- is the
    standard definition and does not depend on where the analyser thinks the
    function stops.
    """
    instructions: list[dict] = []
    address = start_address
    for instruction in disasm:
        size = int(instruction.get("size") or 1)
        instructions.append({"addr": address, "insn": instruction})
        address += size
    if not instructions:
        return []
    by_addr = {item["addr"]: item["insn"] for item in instructions}
    addresses = [item["addr"] for item in instructions]
    following = {addresses[index]: addresses[index + 1] for index in range(len(addresses) - 1)}

    leaders = {addresses[0]}
    for item in instructions:
        mnemonic = insn_mnemonic(item["insn"])
        kind = class_of(mnemonic)
        if kind in ("cond", "uncond"):
            for key in ("jump", "fail"):
                target = item["insn"].get(key)
                if isinstance(target, int) and target in by_addr:
                    leaders.add(target)
        if kind in ("cond", "uncond", "ret", "call"):
            nxt = following.get(item["addr"])
            if nxt is not None:
                leaders.add(nxt)

    ordered_leaders = sorted(leaders)
    blocks: list[dict] = []
    for position, leader in enumerate(ordered_leaders):
        end_limit = ordered_leaders[position + 1] if position + 1 < len(ordered_leaders) else None
        body = []
        cursor = leader
        while cursor is not None and (end_limit is None or cursor < end_limit):
            body.append(cursor)
            mnemonic = insn_mnemonic(by_addr[cursor])
            cursor = following.get(cursor)
            if class_of(mnemonic) in ("cond", "uncond", "ret"):
                break
        if not body:
            continue
        terminator = by_addr[body[-1]]
        mnemonic = insn_mnemonic(terminator)
        block = {"addr": leader, "size": sum(int(by_addr[address]["size"] or 1) for address in body),
                 "jump": terminator.get("jump"), "fail": terminator.get("fail"),
                 "ninstr": len(body)}
        blocks.append({
            "addr": leader,
            "last": mnemonic,
            "succ": classify_successors(mnemonic, block, following.get(body[-1])),
            "n_instr": len(body),
        })
    return blocks


def reachable_blocks(blocks: list[dict], entry: int) -> list[dict]:
    """Keep only blocks reachable from ``entry``.

    A one-function object still has other code and padding in ``.text`` after the
    body's last `ret`, and splitting the whole section turns that into blocks that
    belong to no function. Walking from the entry keeps exactly the body under
    test, and it also recovers blocks that a truncated function analysis would have
    dropped, because reachability follows the branch targets in the bytes.
    """
    by_addr = {block["addr"]: block for block in blocks}
    if entry not in by_addr:
        return blocks
    seen = {entry}
    queue = [entry]
    while queue:
        block = by_addr[queue.pop()]
        for edge in block["succ"]:
            target = edge["to"]
            if target in by_addr and target not in seen:
                seen.add(target)
                queue.append(target)
    return [block for block in blocks if block["addr"] in seen]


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
    """Log-tolerant agreement between two counts, with a hard zero rule.

    The retail binary was built by a 2000-era compiler and our bodies are recovered
    C compiled by gcc, so a count of two to three times the retail figure is normal
    and says nothing about the body. The comparison is therefore logarithmic: equal
    is 1.0, twice is 0.67, four times is 0.5. A feature present on one side and
    absent on the other is 0.0 regardless of the other count -- a body with no loop
    must never score as if it had one.
    """
    if left == 0 and right == 0:
        return 1.0
    if left == 0 or right == 0:
        return 0.0
    ratio = (left + 1) / (right + 1)
    return 1.0 / (1.0 + abs(math.log2(ratio)) / 2.0)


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
