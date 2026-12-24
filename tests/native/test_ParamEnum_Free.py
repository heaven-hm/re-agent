"""Dedicated differential test for ParamEnum_Free (retail VA 0x004F1D80).

Retail walks the node chain rooted at ``*paramEnum``: it unlinks and frees each
node (List_Remove 0x004AF960, Mem_Free 0x004B0D10) as long as the node's
successor is non-null, so the tail node is left in place -- an asymmetry the
body reproduces. The zeroed sweep buffer rooted a null chain, so neither callee
ran. The body's pointer-to-pointer loop read was rewritten to a typed 32-bit
read to clear the bridge's guest-read-width refusal without changing the walk.
"""
from __future__ import annotations

import struct

from tests.fixtures import mem_block as memb
from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

CRT_FREE = 0x004A6A50
MEM_COUNT = 0x00942300


def test_ParamEnum_Free_unlinks_and_frees_all_but_the_tail(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        base_a, a = ref_object.mem_block_for(harness, 0x20, link=False)
        base_b, b = ref_object.mem_block_for(harness, 0x20, link=False)
        base_c, c = ref_object.mem_block_for(harness, 0x20, link=False)
        memb.link_mem_blocks(harness, [base_a, base_b, base_c])
        sentinel = harness.alloc(8)
        harness.write(a, struct.pack("<II", b, sentinel))
        harness.write(b, struct.pack("<II", c, sentinel))
        harness.write(c, struct.pack("<II", 0, sentinel))
        harness.write(sentinel, struct.pack("<II", a, c))
        param_enum = guest_object(harness, 0x20, fields=[(0, 4, a)])
        state.update(a=a, b=b, c=c, base_a=base_a, base_b=base_b, base_c=base_c)
        return [param_enum]

    h.check("ParamEnum_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    state_a, state_b, state_c = state["a"], state["b"], state["c"]
    assert h.emu.read(state_a, 8) == bytes(8), "the first node is unlinked and zeroed"
    assert h.emu.read(state_b, 8) == bytes(8), "the second node is unlinked and zeroed"
    assert h.emu.read(state["base_a"], 8) == bytes(8), "Mem_Free unlinks the first block"
    assert h.emu.read(state["base_b"], 8) == bytes(8), "Mem_Free unlinks the second block"
    assert h.emu.read(state["base_c"], 8) != bytes(8), (
        "the tail node's successor is null, so retail never frees it"
    )
    assert struct.unpack("<i", h.emu.read(MEM_COUNT, 4))[0] == 1


def test_ParamEnum_Free_head_only_chain_is_left_alone(h) -> None:
    """Boundary: a single-node chain has a null successor and is not processed."""
    state: dict[str, int] = {}

    def setup(harness):
        base, node = ref_object.mem_block_for(harness, 0x20, link=False)
        memb.link_mem_blocks(harness, [base])
        harness.write(node, struct.pack("<II", 0, node))
        param_enum = guest_object(harness, 0x20, fields=[(0, 4, node)])
        state.update(node=node, base=base)
        return [param_enum]

    h.check("ParamEnum_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    assert h.emu.read(state["node"], 8) == struct.pack("<II", 0, state["node"])
    assert struct.unpack("<i", h.emu.read(MEM_COUNT, 4))[0] == 1
