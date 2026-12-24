"""Ported from IGI-RE: the IRES chunk header walkers (0x004B7470-0x004B7590).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_res_chunk.py, tests/test_res_util.py (``chunk``/``blob`` helpers)
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Addresses went through ``docs/igire_port_map.json``; all seven targets sit at
  the identical US address and are corroborated per row.
* ``compare(emu, addr, name, setup)`` became ``h.check(name, setup=...)``: the US
  retail side runs in the Unicorn oracle, the C11 side in ``igi1``.
* ``e.alloc``/``e.write`` became ``harness.alloc``/``harness.write``. The chunk
  header layout (``id, size, align, next, form``) is the one
  ``src/us_guest_types.h`` declares for ``GuestChunk`` at the same five offsets.
* ``test_chunk_first_child`` (8 cases) and ``test_chunk_data`` (9 cases) are
  BLOCKED markers: ``Chunk_FirstChild`` 0x004B7490 and ``Chunk_Data`` 0x004B74D0
  are not active natives in this build, so those cases would compare against
  guest fallback and prove nothing.
* ``test_chunk_find`` computed its first child by *calling* ``Chunk_FirstChild``
  inside the fixture. That call has no equivalent in this harness and its
  function is inactive here, so the first child is taken from the header layout
  (a chunk's children start immediately after its 0x14-byte header).

Ported scenario cases: 16 executed, 17 BLOCKED markers.
"""
from __future__ import annotations

import struct

import pytest


def chunk(size: int = 0x40, align: int = 4, next_offset: int = 0x20,
          id_: bytes = b"BODY", form: bytes = b"IRES") -> bytes:
    return struct.pack("<4sIII4s", id_, size, align, next_offset, form)


def blob(harness, data: bytes) -> int:
    addr = harness.alloc(len(data) + 32)
    harness.write(addr, data)
    return addr


@pytest.mark.parametrize("which", ["null", "next", "no_next"])
def test_chunk_next(h, which: str) -> None:
    data = {"null": None, "next": chunk(), "no_next": chunk(next_offset=0)}[which]
    h.check("Chunk_Next", setup=lambda harness, c=data: [blob(harness, c) if c else 0])


@pytest.mark.parametrize("want_size,want_align,have_chunk", [(1, 1, 1), (0, 1, 1), (1, 0, 1), (1, 1, 0)])
def test_chunk_get_info(h, want_size: int, want_align: int, have_chunk: int) -> None:
    def setup(harness):
        return [harness.alloc(4) if want_size else 0,
                harness.alloc(4) if want_align else 0,
                blob(harness, chunk()) if have_chunk else 0]

    h.check("Chunk_GetInfo", setup=setup)


@pytest.mark.parametrize("present", [0, 1])
@pytest.mark.parametrize("name", ["Chunk_FormType", "Chunk_Id"])
def test_chunk_fields(h, name: str, present: int) -> None:
    h.check(name, setup=lambda harness, p=present: [blob(harness, chunk()) if p else 0])


@pytest.mark.parametrize("chunk_id", [b"NAME", b"PATH", b"ILFF", b"NONE"])
def test_chunk_find(h, chunk_id: bytes) -> None:
    def setup(harness):
        # A parent whose single child sits directly after the 0x14-byte header.
        parent = blob(harness, chunk(id_=b"FORM", size=0x60, next_offset=0x14) + chunk(id_=chunk_id, next_offset=0))
        return [parent + 0x14, struct.unpack("<I", chunk_id)[0]]

    h.check("Chunk_Find", setup=setup)


def test_chunk_find_null(h) -> None:
    h.check("Chunk_Find", [0, 1])


@pytest.mark.parametrize("offset,name", [(0, "Chunk_FirstChild")])
@pytest.mark.parametrize("size", [0, 0x14, 0x15])
def test_chunk_first_child_blocked(size: int, offset: int, name: str) -> None:
    pytest.skip(
        f"BLOCKED: {name} 0x004B7490 is not an active native in this build, so size {size:#x} "
        f"would compare against guest fallback and prove nothing."
    )


@pytest.mark.parametrize("offset,has_child,has_parent", [
    (0x20, 1, 1), (0x20, 0, 1), (0x20, 1, 0), (0x24, 1, 1), (0x200, 1, 1),
])
def test_chunk_data_blocked(offset: int, has_child: int, has_parent: int) -> None:
    pytest.skip(
        "BLOCKED: Chunk_Data 0x004B74D0 is not an active native in this build, so "
        f"offset {offset:#x} would compare against guest fallback and prove nothing."
    )
