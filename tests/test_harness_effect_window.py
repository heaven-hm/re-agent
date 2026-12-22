"""The harness compares memory *effects* beyond the registered buffers.

The buffer comparison alone cannot see a write that lands just past a buffer --
which is where an 8-byte store into a 4-byte guest slot puts its clobber. These
tests pin the comparison itself: it must catch a byte either run wrote, and it
must ignore bytes neither run touched, because the two sides start from different
heaps and an untouched difference there is not evidence of anything.
"""
from __future__ import annotations

from tests.harness import PAGE, effect_mismatches, window_pages

BUFFER = 0x02000010
REGIONS = {BUFFER: bytes(16)}


def _pages(overrides: dict[int, bytes] | None = None) -> dict[int, bytes]:
    pages = {p: bytes(PAGE) for p in window_pages(REGIONS)}
    pages.update(overrides or {})
    return pages


def _page_with(offset: int, value: int, base: bytes | None = None) -> bytes:
    data = bytearray(base if base is not None else bytes(PAGE))
    data[offset] = value
    return bytes(data)


def test_no_effects_compare_clean():
    before = _pages()
    assert effect_mismatches(
        regions=REGIONS, src_before_pages=before, src_after_pages=_pages(),
        oracle_after_pages=_pages(),
    ) == []


def test_untouched_difference_between_the_two_heaps_is_ignored():
    """The C11 heap holds allocator junk the oracle's zeroed pages do not."""
    junk = _page_with(BUFFER % PAGE - 8, 0x7A)
    problems = effect_mismatches(
        regions=REGIONS, src_before_pages=_pages({BUFFER & ~(PAGE - 1): junk}),
        src_after_pages=_pages({BUFFER & ~(PAGE - 1): junk}),
        oracle_after_pages=_pages(),
    )
    assert problems == []


def test_a_write_past_the_buffer_that_only_the_c11_side_made_fails():
    """List_AddHead: an 8-byte store clobbers the word after the 4-byte slot."""
    page = BUFFER & ~(PAGE - 1)
    before = _pages()
    after = _pages({page: _page_with(BUFFER - page + 8, 0x70)})
    problems = effect_mismatches(
        regions=REGIONS, src_before_pages=before, src_after_pages=after,
        oracle_after_pages=_pages(),
    )
    assert len(problems) == 1
    assert f"@{BUFFER + 8:08X}" in problems[0]
    assert "src 00->70" in problems[0]


def test_a_write_both_sides_made_with_different_values_fails():
    page = BUFFER & ~(PAGE - 1)
    problems = effect_mismatches(
        regions=REGIONS,
        src_before_pages=_pages(),
        src_after_pages=_pages({page: _page_with(BUFFER - page, 0x11)}),
        oracle_after_pages=_pages({page: _page_with(BUFFER - page, 0x22)}),
    )
    assert len(problems) == 1
    assert "src 00->11" in problems[0] and "retail 00->22" in problems[0]


def test_a_write_both_sides_made_identically_passes():
    page = BUFFER & ~(PAGE - 1)
    same = _page_with(BUFFER - page, 0x33)
    assert effect_mismatches(
        regions=REGIONS, src_before_pages=_pages(),
        src_after_pages=_pages({page: same}), oracle_after_pages=_pages({page: same}),
    ) == []


def test_a_retail_only_write_is_reported():
    page = BUFFER & ~(PAGE - 1)
    problems = effect_mismatches(
        regions=REGIONS, src_before_pages=_pages(), src_after_pages=_pages(),
        oracle_after_pages=_pages({page: _page_with(BUFFER - page, 0x44)}),
    )
    assert len(problems) == 1
    assert "retail 00->44" in problems[0]


def test_window_default_is_the_buffer_pages():
    """Default: the buffers' own pages, which is where a past-the-buffer write lands."""
    page = BUFFER & ~(PAGE - 1)
    assert window_pages({BUFFER: bytes(16)}) == [page]


def test_window_can_be_widened_a_page_either_side():
    page = BUFFER & ~(PAGE - 1)
    assert window_pages({BUFFER: bytes(16)}, pages_either_side=1) == [page - PAGE, page, page + PAGE]


def test_window_overlays_the_buffer_when_comparing_oracle_state():
    """The oracle's pre-call state inside the buffer is the buffer, not zeros."""
    page = BUFFER & ~(PAGE - 1)
    buffer_bytes = bytes(range(16))
    before = _pages()
    after = _pages({page: _page_with(0, 0x01, base=bytes(PAGE))})
    # The buffer itself is compared separately; a zero overlay would make every
    # non-zero buffer byte look like a retail write.
    assert effect_mismatches(
        regions={BUFFER: buffer_bytes}, src_before_pages=before, src_after_pages=before,
        oracle_after_pages={page: bytes(PAGE)},
    ) == []
