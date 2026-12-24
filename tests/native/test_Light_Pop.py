"""Dedicated differential test for Light_Pop (retail VA 0x004DAA00).

Retail is:

```
8B 05 90 3F B0 00   mov  eax,[0x00B03F90]
8B 0D F0 3D B0 00   mov  ecx,[0x00B03DF0]
3B C1               cmp  eax,ecx
75 07               jne  0x004DAA16
49                  dec  ecx
89 0D F0 3D B0 00   mov  [0x00B03DF0],ecx
FF 0D 90 3F B0 00   dec  dword ptr [0x00B03F90]
C3                  ret
```

Two branches and one full 32-bit decrement: the stack pointer (`0x00B03DF0`) drops only
when it equals the head (`0x00B03F90`), and the head drops on both paths. The cases seed
both globals so the equal branch, the unequal branch and the 32-bit zero wraparound are all
compared against US retail.
"""
from __future__ import annotations

import struct

HEAD = 0x00B03F90
STACK_POINTER = 0x00B03DF0


def _check(h, head: int, stack_pointer: int) -> None:
    h.check(
        "Light_Pop",
        mem={
            HEAD: struct.pack("<I", head),
            STACK_POINTER: struct.pack("<I", stack_pointer),
        },
        watch={HEAD: 4, STACK_POINTER: 4},
    )
    after_head = struct.unpack("<I", h.emu.read(HEAD, 4))[0]
    after_stack = struct.unpack("<I", h.emu.read(STACK_POINTER, 4))[0]
    expected_stack = (stack_pointer - 1) & 0xFFFFFFFF if head == stack_pointer else stack_pointer
    assert after_head == (head - 1) & 0xFFFFFFFF, f"head {head:#x} -> {after_head:#x}"
    assert after_stack == expected_stack, (
        f"stack {stack_pointer:#x} with head {head:#x} -> {after_stack:#x}, expected {expected_stack:#x}"
    )


def test_Light_Pop_equal_pops_the_stack_pointer(h) -> None:
    """The equal branch: both globals decrement."""
    _check(h, 5, 5)


def test_Light_Pop_unequal_leaves_the_stack_pointer(h) -> None:
    """The jne path: only the head decrements."""
    _check(h, 3, 7)


def test_Light_Pop_zero_wraps_32_bits(h) -> None:
    """Both operands are 32-bit: zero decrements to 0xFFFFFFFF, not 0xFF or -1 stored narrow."""
    _check(h, 0, 0)


def test_Light_Pop_high_bit(h) -> None:
    """A head with the sign bit set still compares as a full 32-bit value."""
    _check(h, 0x80000000, 0x80000001)
