"""Dedicated differential test for GraphStream_AddHandler (retail VA 0x004F9DF0).

Exactly one src function under test: ``GraphStream_AddHandler``
(src/graphstream/GraphStream_AddHandler.c). It hashes a handler name, walks the
registered-handler list at US 0x00A774A0 and, when the hash is absent, re-links
the spare handler node at US 0x00A76D18 to the tail of that list.

Cases: the spare node is still linked (removed from its old list, then added to
the handler list) and the spare node is already unlinked (nothing to do). The
handler name string is allocated in the guest heap.
"""
from __future__ import annotations

import struct

from tests.harness import cstr, u32

HANDLER_LIST = 0x00A774A0
FREE_HANDLER = 0x00A76D18
HANDLER_SIZE = 0x14


def _list_head() -> bytes:
    # Empty List: head.next = &head.links, links = 0, tail = &head.
    return u32(HANDLER_LIST + 4, 0, HANDLER_LIST)


def _setup(linked: bool):
    def _setup(h):
        name = h.alloc(cstr("GraphHandler"))
        # Node fields: next/prev self-linked so List_Remove has writable targets.
        node = h.alloc(bytes(HANDLER_SIZE))
        if linked:
            h.write(node, struct.pack("<5I", node, node, 0, 0, 0))
        h.write(FREE_HANDLER, u32(node))
        return [name, 0x11, 0x22]

    return _setup


def test_GraphStream_AddHandler(h) -> None:
    for linked in (False, True):
        h.check(
            "GraphStream_AddHandler",
            setup=_setup(linked),
            mem={HANDLER_LIST: _list_head()},
            watch={HANDLER_LIST: 0x0C, FREE_HANDLER: 4},
        )
