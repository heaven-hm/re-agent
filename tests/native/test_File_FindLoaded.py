"""Dedicated differential test for File_FindLoaded (US retail VA 0x004B1A90).

The oracle is the original US retail IGI.EXE v1.0,
SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The retail walk is driven by two facts the fixture has to reproduce:

* ``0x004B1A99 mov ecx,[eax]; test ecx,ecx; je error`` rejects a node with no
  successor *before* comparing that node's payload, so the head must have a
  successor for any match at all to be reachable;
* the match is ``cmp [eax+0x18],edx`` against the caller's argument and the
  return value is ``eax`` itself (``0x004B1ABC``), the matching node address --
  so the test reads eax rather than only asserting a memory effect.

A match on the tail node is therefore unreachable: reaching it means ``next`` is
0 and retail takes the error path first. Every fixture keeps a successor behind
the node it expects to match (measured -- a tail-node case trips the oracle
watchdog rather than comparing).

Nodes are guest structures: dword 0 holds the successor address and dword 0x18
the payload a loaded file is looked up by.
"""
from __future__ import annotations

import struct

import pytest

HEAD = 0x00943970


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _chain(h, payloads: list[int]) -> list[int]:
    nodes = [h.alloc(0x40) for _ in payloads]
    for i, node in enumerate(nodes):
        nxt = nodes[i + 1] if i + 1 < len(nodes) else 0
        _u32(h, node + 0x00, nxt)
        _u32(h, node + 0x18, payloads[i])
        _u32(h, node + 0x1C, 0xDEADBEEF)
    h.write(HEAD, struct.pack("<I", nodes[0]))
    return nodes


@pytest.mark.parametrize("hit", [1, 2])
def test_File_FindLoaded(h, hit: int) -> None:
    payloads = [0xAAAA0000, 0x11223344, 0x55667788, 0x99AABBCC]

    def setup(harness) -> list[int]:
        _chain(harness, payloads)
        return [payloads[hit]]

    h.check("File_FindLoaded", setup=setup, watch={HEAD: 4})
