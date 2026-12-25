"""Dedicated differential test for StateMachine_Init (US retail VA 0x004EC190).

Source under test: src/misc/StateMachine_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail writes the state-machine header from its six arguments (including the state
lookup at states[state]), clears ten trailing dwords from +0x24 and returns zero:

    004ec190 mov edx, dword ptr [esp + 4]; 004ec194 mov eax, dword ptr [esp + 8];
    004ec198 mov ecx, dword ptr [esp + 0x10]; 004ec19c push edi;
    004ec19d mov dword ptr [edx], eax; 004ec19f mov eax, dword ptr [esp + 0x10];
    004ec1a3 mov dword ptr [edx + 4], eax; 004ec1a6 mov dword ptr [edx + 8], 0;
    004ec1ad mov dword ptr [edx + 0xc], 0xffffffff; 004ec1b4 mov dword ptr [edx + 0x10], ecx;
    004ec1b7 mov ecx, dword ptr [eax + ecx*4]; 004ec1ba mov eax, dword ptr [esp + 0x18];
    004ec1be mov dword ptr [edx + 0x14], ecx; 004ec1c1 mov ecx, dword ptr [esp + 0x1c];
    004ec1c5 mov dword ptr [edx + 0x18], eax; 004ec1c8 mov dword ptr [edx + 0x20], ecx;
    004ec1cb mov ecx, 0xa; 004ec1d0 xor eax, eax; 004ec1d2 lea edi, [edx + 0x24];
    004ec1d5 mov dword ptr [edx + 0x1c], 0xffffffff; 004ec1dc rep stosd; 004ec1de pop edi;
    004ec1df ret
"""
from __future__ import annotations

from tests.harness import u32

STATE_INPUT = 0x11223344
STATE_COUNT = 16
STATE_INDEX = 3
STATE_VALUE = 0xA5A5A5A5
COMBO_COUNT = 0x55667788
COMBOS = 0x99AABBCC


def test_StateMachine_Init_writes_the_header_and_clears_the_tail(h) -> None:
    assert h.emu.has_func("StateMachine_Init"), "StateMachine_Init left the active table"
    state_machine = h.alloc(0x80)
    states = h.alloc(0x100)
    state_table = bytearray(0x100)
    for index in range(64):
        state_table[index * 4:index * 4 + 4] = u32(STATE_VALUE + index)
    result = h.check(
        "StateMachine_Init",
        [state_machine, STATE_INPUT, states, STATE_INDEX, COMBO_COUNT, COMBOS],
        mem={state_machine: b"\xff" * 0x80, states: bytes(state_table)},
        watch={state_machine: 0x80},
    )
    assert result.status == "IDENTICAL", result.status
    read = lambda offset: h.emu.read(state_machine + offset, 4)
    assert read(0x00) == u32(STATE_INPUT)
    assert read(0x04) == u32(states)
    assert read(0x08) == u32(0)
    assert read(0x0C) == u32(0xFFFFFFFF)
    assert read(0x10) == u32(STATE_INDEX)
    assert read(0x14) == u32(STATE_VALUE + STATE_INDEX)
    assert read(0x18) == u32(COMBO_COUNT)
    assert read(0x1C) == u32(0xFFFFFFFF)
    assert read(0x20) == u32(COMBOS)
    for index in range(10):
        assert read(0x24 + index * 4) == u32(0), f"tail word {index}"
