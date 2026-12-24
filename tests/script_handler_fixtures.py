"""Guest-memory fixtures shared by the script-command handler tests.

The script commands recover their arguments from a ``ScriptArgs``:

    typedef struct ScriptArgs { int count; void *vm; struct Expr **argv; }
    typedef struct Expr      { uint8_t type; uint8_t op; ... union ... }

Both the C11 body and the US retail x86 read the same guest structures, so this
module lays them out once at fixed guest addresses: an ``Expr`` constant node per
argument (type 1 with the int at +8, type 2 with the string pointer at +8), an
``argv`` array pointing at those nodes, and the ``ScriptArgs`` whose ``vm`` is 0
(the expression path). The scratch addresses for the handler's own state follow
the same idea: a real guest buffer for the HumanAI the AI handlers write into, a
real guest buffer for the MenuManager state, and a six-word destination for the
ScriptValue the handler copies out.
"""
from __future__ import annotations

from tests.harness import cstr, u32

SCRATCH = 0x00B00000       # ScriptArgs fixture: Expr nodes, argv, args, strings
EXPR0 = SCRATCH            # Expr nodes, 0x20 bytes apart (room for 0x80 arguments)
ARGV = SCRATCH + 0x1000    # argv[] array
ARGS = SCRATCH + 0x2000    # ScriptArgs {count, vm, argv}
STRINGS = SCRATCH + 0x2400  # string constants

OUT = 0x00B20000           # six-word ScriptValue destination
DATA = 0x00B20100          # the handler's unused data pointer argument
HUMAN = 0x00B10000         # HumanAI object the AI handlers write into
MENU = 0x00B12000          # MenuManager state the menu handlers update

SENTINEL = 0xA5

HUMAN_ADDR = 0x005BDA58    # globalData_005bda58 holds the HumanAI pointer
PROFILE_INDEX = 0x00BC2380
ACTIVE_PROFILE = 0x00BC2384
SOUND_OPTIONS = 0x00BC25AC  # Config_GetSoundOptions base for profile index 0
GRAPHIC_OPTIONS = 0x00BC2394


def expr_const_int(value: int) -> bytes:
    node = bytearray(32)
    node[0] = 1  # Expr type: numeric constant
    node[8:12] = u32(value)
    return bytes(node)


def expr_const_string(ptr: int) -> bytes:
    node = bytearray(32)
    node[0] = 2  # Expr type: string constant
    node[8:12] = u32(ptr)
    return bytes(node)


def script_args(values) -> dict[int, bytes]:
    """Guest memory for a ScriptArgs holding the given constant arguments.

    An ``int`` becomes a numeric-constant Expr, a ``str``/``bytes`` a string-constant
    Expr pointing at the copied text.
    """
    mem = {
        ARGS: u32(len(values)) + u32(0) + u32(ARGV),
        ARGV: b"".join(u32(EXPR0 + 0x20 * i) for i in range(len(values))),
    }
    cursor = STRINGS
    for index, value in enumerate(values):
        if isinstance(value, (bytes, str)):
            mem[EXPR0 + 0x20 * index] = expr_const_string(cursor)
            mem[cursor] = cstr(value)
            cursor += 0x40
        else:
            mem[EXPR0 + 0x20 * index] = expr_const_int(value)
    return mem


def handler_memory(values) -> dict[int, bytes]:
    """The common handler fixture: arguments, sentinel out buffer and data buffer."""
    mem = script_args(list(values))
    mem[OUT] = bytes([SENTINEL]) * 0x20
    mem[DATA] = bytes([SENTINEL]) * 0x40
    return mem
