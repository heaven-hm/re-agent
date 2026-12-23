"""Regression tests for live boot fatal-output detection."""
from __future__ import annotations

from tests.helpers.boot_sentinels import find_fatal_lines
import pytest

RESOURCE_DIALOG_LOG = """
[ 8.912] C11 native: Haze_ResetFrame @ 004DA2F0
MessageBoxA("IGI", "Fatal error:

Failed to load resource: 'LOCAL:language//menusystem.res'")
[ 8.920] src C11 execution summary: 76752444 calls
"""

NULL_DISPATCH_LOG = """
[ 8.928] C11 native: Haze_ResetFrame @ 004DA2F0
[ 8.928] FATAL: dispatch to unknown address 00000000 (return address 004D1AEA)
[ 8.928]   eax=02A18358 ecx=00000049 edx=00000000 ebx=0000000D
[ 8.933] render thread: stopped
2026-12-17 17:57:00 igi1[54882] Exception caught in AudioQueueInternalStop_Sync - error -66671
[ 9.107] src C11 execution summary: 76752444 calls across 1640 active functions
Process 54882 exited with status = 1 (0x00000001)
"""

CLEAN_BOOT_LOG = """
[ 0.000] config: ./igi.ini | execution.mode=hybrid | logging=on
[ 0.380] CreateWindowExA(Innerloop, "Innerloop", style 96000000, 640x480)
[ 2.939] audio device opened: 44100 Hz, 2 channels
[ 2.944] src C11 milestone: 1000 native calls (latest: TaskType_GetMask @ 004014E0)
[ 2.950] src C11 milestone: 10000 native calls (latest: SymbolTable_Hash @ 004C0530)
"""


def test_resource_dialog_and_malformed_language_path_are_caught() -> None:
    lines = find_fatal_lines(RESOURCE_DIALOG_LOG)
    joined = "\n".join(lines)
    assert lines
    assert "MessageBoxA" in joined
    assert "Fatal error" in joined
    assert "Failed to load resource" in joined
    assert "LOCAL:language//menusystem.res" in joined


def test_null_dispatch_render_audio_and_exit_are_caught() -> None:
    lines = find_fatal_lines(NULL_DISPATCH_LOG)
    joined = "\n".join(lines)
    assert lines
    assert "FATAL: dispatch to unknown address 00000000" in joined
    assert "render thread: stopped" in joined
    assert "AudioQueueInternalStop_Sync - error -66671" in joined
    assert "exited with status = 1" in joined


def test_normal_boot_milestones_are_not_flagged() -> None:
    assert find_fatal_lines(CLEAN_BOOT_LOG) == []
