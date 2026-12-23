"""Basic-block recovery for a compiled C11 body, straight from the COFF sections.

The retail side of the CFG-differential comes from radare2's analysis of the
executable. The compiled side cannot use the same call: radare2's function
analysis truncates some compiled bodies (a jump past the inferred end leaves the
rest of the function unreached), and a linear sweep of the section turns the
neighbouring code and padding into blocks that belong to no function.

So the compiled body is recovered the standard way -- recursive descent from the
entry: decode, follow branch targets and fall-throughs, and stop at returns. That
is exactly the reachable graph of the function under test. capstone is already a
dependency of the recovery tooling, so no new tool enters the build.
"""
from __future__ import annotations

import struct
from pathlib import Path

from capstone import CS_ARCH_X86, CS_GRP_JUMP, CS_MODE_32, Cs

from tools.cfg_basics import class_of

# Instructions after which control does not continue: gcc emits `ud2` for the
# branch it proved impossible (a null dereference) and pads the section with nops.
HALT_MNEMONICS = ("ud2", "int3", "hlt", "iretd")

TEXT_SECTION = ".text"


class ObjectImage:
    """The executable code of one COFF object: its bytes and where code starts."""

    def __init__(self, code: bytes, base: int, entry: int):
        self.code = code
        self.base = base
        self.entry = entry

    @property
    def end(self) -> int:
        return self.base + len(self.code)


def read_coff_text(path: Path) -> ObjectImage:
    """Section bytes and the target symbol's offset, from a COFF object file."""
    raw = Path(path).read_bytes()
    if len(raw) < 20:
        raise ValueError(f"{path}: too short to be a COFF object")
    machine, number_of_sections, _, pointer_to_symbols, number_of_symbols, header_size, _ = \
        struct.unpack_from("<HHIIIHH", raw, 0)
    if number_of_sections == 0 or number_of_sections > 96:
        raise ValueError(f"{path}: implausible section count {number_of_sections}")

    sections = []
    offset = 20 + header_size
    for index in range(number_of_sections):
        name, virtual_size, virtual_address, raw_size, raw_pointer = struct.unpack_from(
            "<8sIIII", raw, offset)
        offset += 40
        sections.append({
            "name": name.rstrip(b"\x00").decode("ascii", "replace"),
            "vsize": virtual_size,
            "vaddr": virtual_address,
            "raw_size": raw_size,
            "raw_pointer": raw_pointer,
        })

    text = next((section for section in sections if section["name"] == TEXT_SECTION), None)
    if text is None:
        raise ValueError(f"{path}: no {TEXT_SECTION} section")
    code = raw[text["raw_pointer"]: text["raw_pointer"] + text["raw_size"]]

    entry = 0
    symbol_table = pointer_to_symbols
    if symbol_table and number_of_symbols:
        string_table = symbol_table + number_of_symbols * 18
        index = 0
        while index < number_of_symbols:
            name_bytes, value, section_number, _, _, _ = struct.unpack_from(
                "<8sIhHBB", raw, symbol_table + index * 18)
            index += 1
            if name_bytes[:4] in (b"\x00\x00\x00\x00", b"\x00\x00\x00\x00"):
                name_offset = struct.unpack_from("<I", name_bytes, 4)[0]
                name = raw[string_table + name_offset:].split(b"\x00", 1)[0].decode("ascii", "replace")
            else:
                name = name_bytes.rstrip(b"\x00").decode("ascii", "replace")
            if section_number > 0 and value < len(code) and name.startswith("_"):
                if not any(section["vaddr"] <= value < section["vaddr"] + section["raw_size"]
                           for section in sections):
                    entry = value
                    break
    return ObjectImage(code=code, base=text["vaddr"], entry=entry)


def recover_blocks(image: ObjectImage) -> tuple[list[dict], int]:
    """Reachable basic blocks from the entry, by recursive descent, and its calls."""
    decoder = Cs(CS_ARCH_X86, CS_MODE_32)
    decoder.detail = True
    blocks: list[dict] = []
    by_start: dict[int, dict] = {}
    calls = 0
    pending = [image.base + image.entry]
    while pending:
        start = pending.pop()
        if start in by_start or not (image.base <= start < image.end):
            continue
        block_insns: list[dict] = []
        cursor = start
        terminator: dict | None = None
        while cursor < image.end:
            chunk = image.code[cursor - image.base:]
            decoded = next(decoder.disasm(chunk, cursor, count=1), None)
            if decoded is None:
                break
            entry = {
                "addr": decoded.address,
                "size": decoded.size,
                "type": "call" if decoded.mnemonic.startswith("call") else "insn",
            }
            mnemonic = decoded.mnemonic
            entry["opcode"] = f"{mnemonic} {decoded.op_str}".strip()
            if class_of(mnemonic) in ("cond", "uncond"):
                target = _jump_target(decoded)
                entry["jump"] = target
                entry["fail"] = decoded.address + decoded.size
                terminator = entry
            elif class_of(mnemonic) == "ret" or mnemonic in HALT_MNEMONICS:
                terminator = entry
            elif class_of(mnemonic) == "call":
                entry["type"] = "call"
                terminator = entry
            block_insns.append(entry)
            cursor = decoded.address + decoded.size
            if terminator is not None:
                break

        if not block_insns:
            break
        last = block_insns[-1]
        mnemonic = (last or {}).get("opcode", "").split(" ")[0].lower()
        kind = class_of(mnemonic)
        block = {
            "addr": start,
            "size": (last["addr"] + last["size"] - start) if last else 0,
            "ninstr": len(block_insns),
            "jump": (last or {}).get("jump"),
            "fail": (last or {}).get("fail"),
        }
        successors: list[dict] = []
        if mnemonic in HALT_MNEMONICS:
            successors = []
        elif last is not None and last.get("type") == "call":
            fallthrough = last["addr"] + last["size"]
            successors = [{"to": fallthrough, "kind": "fallthrough"}]
            pending.append(fallthrough)
        elif kind == "cond":
            if isinstance(block["jump"], int):
                successors.append({"to": block["jump"], "kind": "cond"})
                pending.append(block["jump"])
            fallthrough = block["fail"]
            if isinstance(fallthrough, int):
                successors.append({"to": fallthrough, "kind": "fallthrough"})
                pending.append(fallthrough)
        elif kind == "uncond":
            if isinstance(block["jump"], int):
                successors.append({"to": block["jump"], "kind": "uncond"})
                pending.append(block["jump"])
        elif kind != "ret":
            fallthrough = (last or {}).get("addr", start) + (last or {}).get("size", 0)
            if isinstance(fallthrough, int):
                successors.append({"to": fallthrough, "kind": "fallthrough"})
                pending.append(fallthrough)
        record = {
            "addr": start,
            "last": mnemonic,
            "succ": successors,
            "n_instr": len(block_insns),
        }
        blocks.append(record)
        by_start[start] = record
        if any(instruction.get("type") == "call" for instruction in block_insns):
            calls += 1
    return sorted(blocks, key=lambda block: block["addr"]), calls


def _jump_target(instruction) -> int | None:
    if not instruction.operands:
        return None
    operand = instruction.operands[0]
    if instruction.group(CS_GRP_JUMP) or instruction.mnemonic.startswith("j"):
        return int(operand.imm) & 0xFFFFFFFF
    return None
