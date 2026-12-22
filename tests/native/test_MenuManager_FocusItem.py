"""Dedicated differential test for MenuManager_FocusItem (US retail VA 0x00418FE0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu_manager.py :: test_focus_item
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest


# (item_count, target_index_or_None, prior_focus_index, prior_current_index_or_None)
CASES = [
    (0, 0, 0, None),
    (3, 0, 0, None),
    (3, 1, 0, None),
    (3, 2, 0, None),
    (3, 1, 0, 2),
    (3, 0, 2, 2),
    (3, None, 0, None),
]


@pytest.mark.parametrize("count,target,focus,current", CASES)
def test_MenuManager_FocusItem(h, count: int, target, focus: int, current) -> None:
    # Input: MenuManager item array at +0x3C with count at +0xBC, current
    # focus index at +0xC0, and focused window pointer at +0x38.
    # Expected: matching item is focused via MenuManager_SetFocus; no-op paths
    # leave state unchanged.
    def setup(e, n=count, t=target, f=focus, cur=current):
        mm = e.alloc(bytes(0x2900))
        items = [e.alloc(bytes([0x55]) * 0x60) for _ in range(max(n, 1))]
        if n:
            e.write(mm + 0x3C, b"".join(__import__("struct").pack("<I", p) for p in items[:n]))
        e.write(mm + 0xBC, __import__("struct").pack("<I", n))
        e.write(mm + 0xC0, __import__("struct").pack("<I", f))
        prev = items[cur] if cur is not None else 0
        e.write(mm + 0x38, __import__("struct").pack("<I", prev))
        target_ptr = items[t] if t is not None else 0x9999
        return mm, target_ptr

    res = h.check("MenuManager_FocusItem", setup=setup, check_eax=False)
    assert res.eax == res.oracle_eax
