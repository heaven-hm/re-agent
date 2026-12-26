"""Dedicated differential test for Vehicle_CountInCriteria (retail VA 0x004F4560).

Exactly one src function under test: Vehicle_CountInCriteria (src/vehicle/Vehicle_CountInCriteria.c).
Retail walks the candidate list held in global 0x00A76C40 (count at +0, candidate pointers
from +8) and, for each candidate, calls AreaActivate_Contains with the message's area object
first and the candidate's point at candidate+0x20 second, bumping the message counter at +4
on a hit.

The fixture seeds the candidate list, one or two candidate points and the message's area
object (centre and unit axes as doubles, extents as single floats), and checks a two-hit
case, a one-hit case and an empty list.
"""
from __future__ import annotations

import struct

CANDIDATES_GLOBAL = 0x00A76C40
CANDIDATE_LIST = 0x00B00000
LIST_SIZE = 0x40
AREA_ONE = 0x00B01000
AREA_TWO = 0x00B01400
AREA_SIZE = 0x200
MESSAGE_OBJECT = 0x00B02000
MESSAGE_OBJECT_SIZE = 0x200
MESSAGE = 0x00C00000
MESSAGE_SIZE = 0x10

POINT_AT = 0x20


def _candidate(point: tuple[float, float, float]) -> bytes:
    """A candidate whose point (three doubles) sits at candidate+0x20."""
    data = bytearray(AREA_SIZE)
    struct.pack_into("<ddd", data, POINT_AT, *point)
    return bytes(data)


def _message_object(centre: tuple[float, float, float], extent: float) -> bytes:
    """The AreaActivate the message points at: doubles at +0x50, float axes at +0x68,
    float extents at +0x90."""
    data = bytearray(MESSAGE_OBJECT_SIZE)
    struct.pack_into("<ddd", data, 0x50, *centre)
    struct.pack_into("<f", data, 0x68, 1.0)
    struct.pack_into("<f", data, 0x78, 1.0)
    struct.pack_into("<f", data, 0x88, 1.0)
    struct.pack_into("<fff", data, 0x90, extent, extent, extent)
    return bytes(data)


def _list(*areas: int) -> bytes:
    data = bytearray(LIST_SIZE)
    struct.pack_into("<I", data, 0, len(areas))
    for index, area in enumerate(areas):
        struct.pack_into("<I", data, 8 + index * 4, area)
    return bytes(data)


def _check(h, points: list[tuple[int, tuple[float, float, float]]],
           centre: tuple[float, float, float], extent: float = 10.0,
           counter: int = 5):
    areas = [entry[0] for entry in points]
    mem = {
        CANDIDATES_GLOBAL: struct.pack("<I", CANDIDATE_LIST),
        CANDIDATE_LIST: _list(*areas),
        MESSAGE_OBJECT: _message_object(centre, extent),
        MESSAGE: struct.pack("<II", MESSAGE_OBJECT, counter),
    }
    for address, point in points:
        mem[address] = _candidate(point)
    return h.check(
        "Vehicle_CountInCriteria",
        [MESSAGE],
        mem=mem,
        watch={MESSAGE: MESSAGE_SIZE, CANDIDATE_LIST: LIST_SIZE},
    )


def test_Vehicle_CountInCriteria_counts_both_candidates(h) -> None:
    res = _check(h, [(AREA_ONE, (0.0, 0.0, 0.0)), (AREA_TWO, (5.0, 0.0, 0.0))], (0.0, 0.0, 0.0))
    assert res.status == "IDENTICAL"
    payload = h.emu.read(MESSAGE, MESSAGE_SIZE)
    assert struct.unpack_from("<II", payload, 0) == (MESSAGE_OBJECT, 7)


def test_Vehicle_CountInCriteria_counts_one_candidate(h) -> None:
    res = _check(h, [(AREA_ONE, (5.0, 0.0, 0.0)), (AREA_TWO, (-50.0, 0.0, 0.0))], (0.0, 0.0, 0.0))
    assert res.status == "IDENTICAL"
    payload = h.emu.read(MESSAGE, MESSAGE_SIZE)
    assert struct.unpack_from("<II", payload, 0) == (MESSAGE_OBJECT, 6)


def test_Vehicle_CountInCriteria_no_candidates(h) -> None:
    res = _check(h, [], (0.0, 0.0, 0.0))
    assert res.status == "IDENTICAL"
    payload = h.emu.read(MESSAGE, MESSAGE_SIZE)
    assert struct.unpack_from("<II", payload, 0) == (MESSAGE_OBJECT, 5)
