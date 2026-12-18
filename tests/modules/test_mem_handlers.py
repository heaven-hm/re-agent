"""Focused Unicorn fixtures for simple mem mode functions."""
from __future__ import annotations


def test_mem_clear_mode(h) -> None:
    addr = 0x009422FD
    h.check("Mem_ClearMode", mem={addr: b"\x01"}, watch={addr: 1})


def test_mem_get_mode(h) -> None:
    addr = 0x009422FD
    h.check("Mem_GetMode", mem={addr: b"\x41"})


def test_mem_set_default_mode(h) -> None:
    addr = 0x009422FD
    h.check("Mem_SetDefaultMode", mem={addr: b"\x00"}, watch={addr: 1})
