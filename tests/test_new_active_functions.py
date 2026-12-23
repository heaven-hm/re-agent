"""Regression tests for the functions newly activated by the ABI classifier fixes.

The differential checks cover functions that can be driven from a clean guest
state.  Functions that need engine file/resource globals are covered here by
ABI/source-safety checks and are listed as remaining verification gaps in the
pipeline report.
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "tools" / "recomp"))

from tests.emu import Emu, find_retail_exe  # noqa: E402
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

NEW_ACTIVE_FILES = [
    "src/anim/BoneObj_PruneBone.c",
    "src/asm/Asm_AddLabelRef.c",
    "src/asm/Asm_NextToken.c",
    "src/core/Flow_DeleteHandler.c",
    "src/core/LevelLoad.c",
    "src/core/Main_ParseGermanyCB.c",
    "src/core/Main_ParseUSACB.c",
    "src/d3d/Direct3D_ResetLists.c",
    "src/fx/Particle2D_Create.c",
    "src/graphstream/GraphStream_ReadBlob.c",
    "src/graphstream/GraphStream_WriteBlob.c",
    "src/human/HumanPlayerInput_GetWeaponSelect.c",
    "src/localdevice/LocalDevice_Read.c",
    "src/localdevice/LocalDevice_Write.c",
    "src/menu/StatusMessages_Load.c",
    "src/menu/Text_Load.c",
    "src/misc/String_ToUpper.c",
    "src/patrolpathcommand/PatrolPathCommand_Create.c",
    "src/script/Lex_ReadToken.c",
    "src/script/ParamString_Size.c",
    "src/script/SymbolTable_Destroy.c",
    "src/sound/SoundHandle_IsPlaying.c",
    "src/vehicle/CarAI_Create.c",
    "src/weapon/AmmoList_Init.c",
]


@pytest.fixture(scope="module")
def emu():
    with Emu() as e:
        yield e


def _reset(emu: Emu) -> None:
    emu.reset()


def test_boneobj_prunebone(emu: Emu) -> None:
    _reset(emu)
    bone = emu.alloc(0x100)
    emu.write(bone, bytes(0x100))
    res = emu.diff("BoneObj_PruneBone", bone)
    assert res.status == "IDENTICAL", res
    assert res.eax == 0


def test_localdevice_read_write_zero_size(emu: Emu) -> None:
    for name in ("LocalDevice_Read", "LocalDevice_Write"):
        _reset(emu)
        fp = emu.alloc(0x100)
        emu.write(fp, bytes(0x100))
        buf = emu.alloc(0x40)
        emu.write(buf, bytes(0x40))
        res = emu.diff(name, 0, fp, buf, 0)
        assert res.status == "IDENTICAL", (name, res)
        assert res.eax == 0


def test_lex_readtoken(emu: Emu) -> None:
    _reset(emu)
    text = emu.alloc(0x40)
    emu.write(text, b"abc\x00" + bytes(0x3c))
    end = emu.alloc(0x10)
    out = emu.alloc(0x40)
    res = emu.diff("Lex_ReadToken", text, end, out, 0x10)
    assert res.status == "IDENTICAL", res


def test_string_toupper(emu: Emu) -> None:
    _reset(emu)
    dst = emu.alloc(0x40)
    src = emu.alloc(0x40)
    emu.write(dst, bytes(0x40))
    emu.write(src, b"Hello, IGI! 123\x00" + bytes(0x2d))
    res = emu.diff("String_ToUpper", dst, src)
    assert res.status == "IDENTICAL", res
    assert emu.read(dst, 16).rstrip(b"\x00") == b"HELLO, IGI! 123"


def test_soundhandle_isplaying_no_list(emu: Emu) -> None:
    _reset(emu)
    handle = emu.alloc(0x20)
    emu.write(handle, bytes(0x20))
    res = emu.diff("SoundHandle_IsPlaying", handle)
    assert res.status == "IDENTICAL", res
    assert res.eax == 0


def test_symboltable_destroy(emu: Emu) -> None:
    _reset(emu)
    # Use the game's own Mem_Alloc (0x004B0C60) so Mem_Free sees a real block.
    alloc_addr = 0x004B0C60
    block = emu.diff(alloc_addr, 0x40, 4)
    table = emu.diff(alloc_addr, 0x40, 4)
    assert block.status == "IDENTICAL" and table.status == "IDENTICAL"
    assert block.eax and table.eax
    emu.u32(table.eax, block.eax)
    emu.u32(table.eax + 4, 0)
    res = emu.diff("SymbolTable_Destroy", table.eax)
    assert res.status == "IDENTICAL", res
    assert res.eax == 0
    assert emu.u32(table.eax) == 0


def test_humanplayerinput_getweaponselect(emu: Emu) -> None:
    _reset(emu)
    res = emu.diff("HumanPlayerInput_GetWeaponSelect")
    assert res.status == "IDENTICAL", res
    assert res.eax == 0xFFFFFFFF


def test_struct_initializers(emu: Emu) -> None:
    # Simple object initializers that only write fields of their argument.
    for name in ("Particle2D_Create", "PatrolPathCommand_Create", "CarAI_Create"):
        _reset(emu)
        obj = emu.alloc(0x200)
        emu.write(obj, bytes(0x200))
        res = emu.diff(name, obj)
        assert res.status == "IDENTICAL", (name, res)
        assert res.eax == 0


def test_ammolist_init(emu: Emu) -> None:
    _reset(emu)
    lst = emu.alloc(0x200)
    emu.write(lst, bytes(0x200))
    res = emu.diff("AmmoList_Init", lst)
    assert res.status == "IDENTICAL", res
    assert emu.u32(lst) == 0
    assert emu.u32(lst + 4) == 0xFFFFFFFF


def test_paramstring_size(emu: Emu) -> None:
    _reset(emu)
    text = emu.alloc(0x40)
    emu.write(text, b"hello\x00" + bytes(0x3A))
    size = emu.alloc(16)
    emu.write(size, bytes(16))
    res = emu.diff("ParamString_Size", text, size)
    assert res.status == "IDENTICAL", res
    assert emu.u32(size) == 6


def test_main_parse_country_callbacks(emu: Emu) -> None:
    for name in ("Main_ParseGermanyCB", "Main_ParseUSACB"):
        _reset(emu)
        res = emu.diff(name)
        assert res.status == "IDENTICAL", (name, res)


def test_direct3d_resetlists(emu: Emu) -> None:
    _reset(emu)
    globals_ = (0x00BCADE8, 0x00BCAD7C, 0x00BCADAC, 0x00BCADC4)
    objs = []
    for addr in globals_:
        obj = emu.alloc(32)
        emu.write(obj, bytes(32))
        emu.u32(addr, obj)
        objs.append(obj)
    res = emu.diff("Direct3D_ResetLists")
    assert res.status == "IDENTICAL", res
    for obj in objs:
        assert emu.u32(obj + 4) == 0xFFFFFFFF


@pytest.mark.skipif(
    not (ROOT / "build" / "gen" / "active_src_files.txt").is_file(),
    reason="build/gen has not been generated",
)
def test_new_active_classification() -> None:
    """Each newly activated source file passes the full ABI and source gates."""
    try:
        import capstone  # noqa: F401
        import abi_analysis as abi
        import gen_src_bridge as bridge
        from analyze import Analyzer
    except ModuleNotFoundError as exc:  # pragma: no cover - environment guard
        pytest.skip(str(exc))
    exe = find_retail_exe()
    an = Analyzer(str(exe))
    funcs, _ = an.run()
    funcs = {a: f for a, f in funcs.items() if not f.bad}
    model = abi.AbiModel(funcs, an)
    active = set((ROOT / "build" / "gen" / "active_src_files.txt").read_text().split())
    for rel in NEW_ACTIVE_FILES:
        path = ROOT / rel
        parsed = bridge.parse_src_signature(path)
        assert parsed is not None, rel
        _, _, _, ret_type, name, params, body = parsed
        addr = model_addr = int(re.search(r"decompiled function ([0-9A-F]{8})", path.read_text()).group(1), 16)
        assert rel in active, rel
        ok, reason, ev = model.cdecl_clean(addr)
        assert ok, f"{name} ABI rejected: {reason} {ev}"
        row = {"gate": "PASS", "verification": "callgraph", "signature": ""}
        ok_src, reason_src = bridge.src_body_is_safe(row, ret_type, params, body)
        assert ok_src, f"{name} source rejected: {reason_src}"
