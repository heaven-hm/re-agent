"""Font, Sprite, Grid and Text fixtures adapted from IGI-RE.

Source: https://github.com/neonixmoddingteam/IGI-RE
Files:  tests/test_res_util.py (font/loop/loop1/ilff builders)
        tests/test_res_sprite.py (grid/text fixture construction)
Commit: 022dc7bedf5e469743ffdc66e1b87ecf89c6b559 (local fork of the audited
        088950a517a18bfbb15c7dc6b28b09564f85c7d4 tree)
License: GPL-2.0-or-later (see THIRD_PARTY_LICENSE_IGI-RE)

The upstream tests call original EU exe functions (Resource_Register,
Sprite_Load, Text_New) to build live objects.  US retail and this project's
active table expose those fixture builders on a different set of addresses,
so this module reproduces the same object graphs with the exact US retail
layouts (src/recovered_types.h, matching IGI-RE src/res/restypes.h) and the
same field values that the IGI-RE font/loop data produces.  The differential
comparison itself still runs original US retail machine code in Unicorn
against the active C11 implementation in igi1 through tests.harness.
"""
from __future__ import annotations

import struct

FRAME_FIXED = 0x10000

SPRITE_SIZE = 0x18
SPRITE_FRAME_SIZE = 0x24
TEXTURE_SIZE = 0x24
GRID_HEADER_SIZE = 0x10
TEXT_SIZE = 0x28


# --- IGI-RE resource data builders (verbatim fixture formats) -----------------


def ilff(form: bytes, children: list, align: int = 4) -> bytes:
    """An ILFF form chunk holding (id, data) or nested (id, form, children) chunks."""
    body = b""
    out = []
    for c in children:
        if len(c) == 3:
            blob = ilff(c[1], c[2], align)
        else:
            data = c[1]
            pad = (-(0x10 + len(data))) % align if align > 1 else 0
            blob = struct.pack("<4sIII", c[0], len(data), align, 0) + data + b"\0" * pad
            blob = blob[:0xC] + struct.pack("<I", len(blob)) + blob[0x10:]
        out.append(blob)
    for i, blob in enumerate(out):
        if i == len(out) - 1:
            blob = blob[:0xC] + b"\0\0\0\0" + blob[0x10:]
        body += blob
    head = (0x14 + align - 1) & ~(align - 1)
    total = head + len(body)
    return struct.pack("<4sIIII", b"ILFF", total, align, total, int.from_bytes(form, "little")) + b"\0" * (head - 0x14) + body


def font(proportional: int = 1, nframes: int = 4, texh: int = 1) -> bytes:
    """An ILFF "FONT" form (same field values as IGI-RE tests/test_res_util.font)."""
    fnth = struct.pack("<6i", proportional, nframes, 0, 9, 8, 12)
    tran = b"".join(struct.pack("<H", (c - 0x40) if 0x41 <= c < 0x41 + nframes else 0) for c in range(256))
    anmf = b""
    for i in range(nframes):
        anmf += struct.pack("<i4f4h3h2hh", 0x100 * i, 0.25 * i, 0.5, 0.75, 1.0, i % texh, 5 + i, 10, 6 + i, 0, 0, 0, i, -i, 0)
    kids = [(b"FNTH", fnth), (b"TRAN", tran), (b"ANMF", anmf)]
    for t in range(texh):
        texhd = struct.pack("<3i8h", 3, 77, 0, 2, 16, 16, 8, 0, 4, 0, 0)
        kids += [(b"TEXH", texhd), (b"BODY", bytes(range(32)) * 4)]
    return ilff(b"FONT", kids)


def loop1(palette: bool = True) -> bytes:
    pal = struct.pack("<4i", 0, 0, 0, 3) + bytes(range(12))
    head = struct.pack("<4si i i 3h 3H", b"LOOP", 1, 0, 0, 0, 0, 0, 4, 16, 8)
    body = head + bytes(range(64))
    if palette:
        body = body[:12] + struct.pack("<i", len(body)) + body[16:] + pal
    return body


def loop(version: int, nframes: int, palette: bool = True, charmap: bool = False) -> bytes:
    head = bytearray(struct.pack("<4si i i hh i i i i i i i i", b"LOOP", version, 0, 0, 0, -3, 0, 0, 0, nframes, 0, 32, 24, 5))
    frames = b""
    pix = 0x34 + nframes * (0x28 if version == 7 else 0x20)
    for i in range(nframes):
        if version == 7:
            frames += struct.pack("<10i", pix + 16 * i, 1, 4 + i, 4, 6 + i, 0, 0, 0, i, 2 * i)
        else:
            frames += struct.pack("<iiHHHh3hhhhi", pix + 16 * i, 2, 1, 4 + i, 4, 6 + i, 0, 0, 0, i, 2 * i, 0, 0x10000 * (i & 1))
    body = bytes(head) + frames + bytes(range(16)) * nframes
    if palette:
        off = len(body)
        body += struct.pack("<4i", 0, 0, 0, 7) + bytes(range(21))
        body = body[:0x18] + struct.pack("<i", off) + body[0x1C:]
    if charmap:
        off = len(body)
        cols, rows = 3, 2
        cm = struct.pack("<9i", 0, 0, 0, 0, cols, rows, 0, 0, 0)
        for k in range(cols * rows):
            cm += bytes([k % (nframes + 1)]) + b"\xee" * 10 + bytes(5)
        body += cm
        body = body[:0x1C] + struct.pack("<i", off) + body[0x20:]
    return body


# --- live Sprite/Grid/Text object graph in guest memory ------------------------


def build_font_sprite(harness, *, proportional: int = 1, nframes: int = 4, texh: int = 1):
    """Build the US-retail Sprite + map Grid that IGI-RE's font() fixture creates.

    Returns a dict with the guest addresses of sprite, grid, frames, textures and
    palette (None for font fixtures), plus the char map cells.
    """
    # Parse the same fixture payload so the object values mirror Sprite_Load(font).
    raw_font = font(proportional=proportional, nframes=nframes, texh=texh)
    fnth = raw_font[0x24:0x3C]
    prop, nfr, _unk8, advance, w, font_h = struct.unpack("<6i", fnth)
    anmf_off = raw_font.find(b"ANMF") + 16
    frame_specs = []
    for i in range(nfr):
        raw = raw_font[anmf_off + i * 0x28: anmf_off + (i + 1) * 0x28]
        (flags, u0, v0, u1, v1, tex, fw, fh, fadv,
         _a, _b, _c, fx, fy, _d) = struct.unpack("<i4f4h3h2hh", raw)
        frame_specs.append((flags, u0, v0, u1, v1, tex, fw, fh, fadv, fx, fy))
    tran_off = raw_font.find(b"TRAN") + 16
    tran = struct.unpack("<256H", raw_font[tran_off:tran_off + 512])

    textures = harness.alloc(texh * TEXTURE_SIZE)
    frames = harness.alloc((nfr + 1) * SPRITE_FRAME_SIZE)
    font_widths = harness.alloc(2)
    font_grid = harness.alloc(GRID_HEADER_SIZE + 256)
    sprite = harness.alloc(SPRITE_SIZE)

    # frames[i] as Sprite_SetFrame writes them.
    for i, (flags, u0, v0, u1, v1, tex, fw, fh, fadv, fx, fy) in enumerate(frame_specs):
        harness.write(
            frames + i * SPRITE_FRAME_SIZE,
            struct.pack(
                "<IIhhhhhh4f",
                textures + (tex % max(texh, 1)) * TEXTURE_SIZE,
                flags & 0xFFFFFFFF,
                fx,
                fy,
                fw,
                fh,
                fadv,
                0,
                u0,
                v0,
                u1,
                v1,
            ),
        )
    # sentinel frame: whole-sprite metrics and fixed flag
    sentinel_flags = 0 if prop else FRAME_FIXED
    harness.write(
        frames + nfr * SPRITE_FRAME_SIZE,
        struct.pack("<IIhhhhhh4f", 0, sentinel_flags, 0, 0, w, font_h, advance, 0, 0.0, 0.0, 1.0, 1.0),
    )
    # Sprite layout: palette, textures, frames, map, ntextures, nframes, format
    harness.write(
        sprite,
        struct.pack("<IIIIIHBx", 0, textures, frames, font_grid, texh, nfr, 0),
    )
    # Grid: proportional, cols, rows, sprite, widths, cells[256].
    # Sprite_Load stores *map (low byte of each 16-bit TRAN entry).
    cells = bytes(tran[i] & 0xFF for i in range(256))
    harness.write(
        font_grid,
        struct.pack("<IhhII", 1 if prop else 0, 256, 1, sprite, font_widths) + cells,
    )
    harness.write(font_widths, struct.pack("<h", _proportional_row_width(cells, sentinel_advance=advance, frame_advances=[s[8] for s in frame_specs])))

    return {
        "sprite": sprite,
        "grid": font_grid,
        "frames": frames,
        "textures": textures,
        "palette": None,
        "ntextures": texh,
        "nframes": nfr,
        "format": 0,
        "widths": font_widths,
        "cells": cells,
        "advance": advance,
        "w": w,
        "h": font_h,
        "frame_advances": [s[8] for s in frame_specs],
        "sentinel_flags": sentinel_flags,
        "sprite_bytes": struct.pack("<IIIIIHBx", 0, textures, frames, font_grid, texh, nfr, 0),
    }


def _proportional_row_width(cells: bytes, sentinel_advance: int, frame_advances: list[int]) -> int:
    x = end = 0
    for c in cells:
        if c:
            x += frame_advances[c - 1]
            end = x
        else:
            x += sentinel_advance
    return end


# --- Mem_Alloc-compatible blocks for fixtures that walk the allocator --------

# US retail allocator globals (see src/mem/Mem_Init.c, Mem_Alloc.c, Mem_Free.c).
MEM_READY = 0x009422FC
MEM_COUNT = 0x00942300
MEM_LIST = 0x00A960F0
MEM_BLOCK_PREFIX = 0x1C


def mem_block(harness, size: int):
    """Reserve a Mem_Alloc-shaped block in the guest heap.

    Returns (base, user) where *user* is the pointer Mem_Alloc would return and
    *base* is the malloc base that Mem_Free passes to List_Remove/crt_free.
    The block is not linked into the allocator list until link_mem_blocks() is
    called.
    """
    base = harness.alloc(MEM_BLOCK_PREFIX + size)
    user = base + MEM_BLOCK_PREFIX
    # Mem_Alloc stores its base pointer just before the returned pointer and
    # fills the 20-byte block header (node[0..1] are the list links).
    harness.write(base, bytes(8))
    harness.write(base + 8, struct.pack("<III", user, size + MEM_BLOCK_PREFIX + 4, size))
    harness.write(user - 4, struct.pack("<I", base))
    return base, user


def link_mem_blocks(harness, bases: list[int]) -> None:
    """Initialize the US retail Mem list (Mem_Init) and append each block.

    Replays Mem_Init and List_AddTail() word for word at the real global
    addresses, in the same order the original Mem_Alloc calls would have run.
    """
    L = MEM_LIST
    mem: dict[int, int] = {}

    def w(addr: int, value: int) -> None:
        mem[addr] = value & 0xFFFFFFFF

    def r(addr: int) -> int:
        return mem[addr]

    w(L, L + 4)
    w(L + 4, 0)
    w(L + 8, L)
    for node in bases:
        w(node + 4, r(L + 8))
        w(node, L + 4)
        w(r(L + 8), node)
        w(L + 8, node)
    harness.write(L, struct.pack("<III", r(L), r(L + 4), r(L + 8)))
    for node in bases:
        harness.write(node, struct.pack("<II", r(node), r(node + 4)))
    harness.write(MEM_READY, b"\x01")
    harness.write(MEM_COUNT, struct.pack("<i", len(bases)))


def build_text(harness, *, text: bytes = b"ABBA", x: float = 12.5, y: float = 3.25,
               flags: int = 0, proportional: int = 1, nframes: int = 4, texh: int = 1):
    """Build the Sprite/Grid/Text graph that IGI-RE's font() + Text_New creates.

    Text_New allocates the Text first (0x28 bytes), then Grid_New allocates the
    grid (cols*rows + 0x13) and its widths row (rows*2); these three are
    Mem_Alloc blocks linked into the US allocator list so Text_Free -> Grid_Free
    -> Mem_Free can walk the real deallocation path.
    """
    font_obj = build_font_sprite(harness, proportional=proportional, nframes=nframes, texh=texh)
    sprite = font_obj["sprite"]
    font_cells = font_obj["cells"]

    text_base, text_obj = mem_block(harness, TEXT_SIZE)
    grid_base, text_grid = mem_block(harness, 256 * 1 + 0x13)
    widths_base, text_widths = mem_block(harness, 2)
    # Allocation order mirrors Text_New: Text, grid, widths.
    link_mem_blocks(harness, [text_base, grid_base, widths_base])

    cells = bytearray(256)
    for i, ch in enumerate(text[:256]):
        cells[i] = font_cells[ch]
    # Text_SetString -> Grid_Print writes the mapped chars, then Grid_UpdateRow.
    harness.write(text_grid, struct.pack("<IhhII", 1 if proportional else 0, 256, 1, sprite, text_widths) + bytes(cells))
    width = _proportional_row_width(
        bytes(cells),
        sentinel_advance=font_obj["advance"],
        frame_advances=font_obj["frame_advances"],
    )
    harness.write(text_widths, struct.pack("<h", width))
    # Text layout: grid, x, y, z, alpha, color[3], unk20, flags
    harness.write(
        text_obj,
        struct.pack("<I4f3fII", text_grid, x, y, 1.0, 1.0, 128.0, 128.0, 128.0, 0, flags),
    )
    return {
        **font_obj,
        "text": text_obj,
        "text_base": text_base,
        "text_grid": text_grid,
        "text_grid_base": grid_base,
        "text_widths_base": widths_base,
        "text_widths": text_widths,
        "text_cells": bytes(cells),
        "text_width": width,
        "text_x": x,
        "text_y": y,
        "text_flags": flags,
    }
